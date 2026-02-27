
from constants import DIGIMON_IDS, DIGIVOLUTION_CONDITIONS
import sys


def little_endian_to_int(hex_string):
    # Split the hex string into bytes, reverse the byte order, and join
    reversed_bytes = ''.join(reversed(hex_string.split()))
    # Convert to an integer
    return int(reversed_bytes, 16)


digimon_id_to_str = {}
digimon_str_to_id = {}
for k in DIGIMON_IDS.keys():
    for d in DIGIMON_IDS[k].keys():
        digimon_id_to_str[DIGIMON_IDS[k][d]] = d
        digimon_str_to_id[d] = DIGIMON_IDS[k][d]
        




ref_address = 0x326cc00


digimon_dict_conditions = {}

def data_from_txt():

    pages = []
    page_i = 0
    f = open("digivolution_standard_hex.txt", "r", encoding="utf8")
    tgt = open("digivolution_standard_hex_parsed.txt", "w", encoding="utf8")

    for l in f:
        pages.append(l.strip())


    for p in pages:
        bytes = p.split()
        page_skip = 32
        pointer = 0
        page_header = " ".join(bytes[pointer: pointer + 32])
        if(page_header != "20 00 00 00 90 00 00 00 00 01 00 00 70 01 00 00 E0 01 00 00 50 02 00 00 C0 02 00 00 30 03 00 00"):
            page_skip = 24
        pointer += page_skip

        page_digimon_ids = []
        page_digimon_conditions = []
        for i in range(8):
            section_digimon_ids = []
            section_digimon_conditions = []
            section_hex_addr = hex(ref_address + page_skip + 112*i + 1024*page_i)
            for j in range(4):
                digimon_id = little_endian_to_int(" ".join(bytes[pointer: pointer + 4]))
                digimon_str = ""
                if(digimon_id not in digimon_id_to_str.keys()):
                    digimon_str = hex(digimon_id)
                else:
                    digimon_str = digimon_id_to_str[digimon_id]
                section_digimon_ids.append(digimon_str)
                pointer += 4
            for j in range(4):
                condition_set = []
                for k in range(3):
                    condition_key = little_endian_to_int(" ".join(bytes[pointer: pointer + 4]))
                    condition_value = little_endian_to_int(" ".join(bytes[pointer + 4: pointer + 8]))

                    condition_str = ""
                    if(condition_key not in DIGIVOLUTION_CONDITIONS.keys()):
                        condition_str = hex(condition_key)
                    else:
                        condition_str = DIGIVOLUTION_CONDITIONS[condition_key]
                    condition_set.append((condition_str, condition_value))
                    pointer += 8
                section_digimon_conditions.append(condition_set)

            page_digimon_ids.append(section_digimon_ids)
            page_digimon_conditions.append(section_digimon_conditions)

            #if(section_digimon_ids == ['0xffffffff', '0xffffffff', '0xffffffff', '0xffffffff']):
            #    continue

            tgt.write(section_hex_addr + "\n")
            for d_id in range(len(section_digimon_ids)):
                tgt.write(section_digimon_ids[d_id] + " | " + str(section_digimon_conditions[d_id]) + "\n")

                hex_id = section_digimon_ids[d_id]
                if(hex_id in digimon_str_to_id.keys()):
                    hex_id = digimon_str_to_id[hex_id]
                    digimon_dict_conditions[str(hex_id)] = section_digimon_conditions[d_id]
            tgt.write("\n")

        end_section = " ".join(bytes[pointer: pointer + 96])
        page_i += 1


    tgt_conditions = open("digivolution_conditions_parsed.txt","w",encoding="utf8")
    for d_k in sorted(digimon_dict_conditions, key=lambda key: int(key)):

        tgt_conditions.write(hex(int(d_k)) + " | " + str(digimon_dict_conditions[d_k]) + "\n")




if __name__ == "__main__":
    data_from_txt()