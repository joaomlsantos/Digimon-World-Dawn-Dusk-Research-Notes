import os

def digimon_ids_dict(filepath):
    ids_dict = {}
    with open(filepath, "r", encoding="utf8") as f:
        for l in f:
            l_content = l.split("|")
            ids_dict[l_content[0]] = l_content[1].strip()
    return ids_dict
    
'''
04 00 64 00 90 01 00 00 00 00 00 00 00 00 00 00
45 00 80 0C 80 0C 80 0C 80 0C 80 0C 80 0C 80 0C
80 0C 64 00 01 00 FF FF 68 00 80 0C 80 0C 80 0C
80 0C 80 0C 80 0C 80 0C 80 0C 1E 00 02 00 FF FF
75 00 80 0C 80 0C 80 0C 80 0C 80 0C 80 0C 80 0C
80 0C 1E 00 02 00 C2 00 61 00 80 0C 80 0C 80 0C
80 0C 80 0C 80 0C 80 0C 80 0C 32 00 02 00 FF FF
00 00 00 00 FF FF FF FF FF FF FF FF FF FF FF FF
'''

def read_location_hex(filepath):
    hex_array = []
    with open(filepath, "r", encoding="utf8") as f:
        for l in f:
            hex_bytes = l.split(" ")
            for h_byte in hex_bytes:
                hex_array.append(h_byte.strip())
    return hex_array


def read_hex_array(hex_array, ids_dict):
    cur_pointer = 16
    digimon_arr = []
    while(cur_pointer + 2 < len(hex_array)):
        cur_bytes = "".join(hex_array[cur_pointer:cur_pointer+2])
        if(cur_bytes in ids_dict.keys()):
            digimon_arr.append(ids_dict[cur_bytes])
        cur_pointer += 24
    return digimon_arr


def main():
    file_paths = os.listdir("./location_hex_samples")
    location_report_f = open("location_report_h.txt", "w", encoding="utf8")
    digimon_ids = digimon_ids_dict("C:/Workspace/digimon_stuffs/DigimonWorldDuskEditor/Data/digimon.txt")
    for fp in file_paths:
        location_report_f.write(fp + "\n")
        hex_array = read_location_hex("./location_hex_samples/" + fp)
        digimon_array = read_hex_array(hex_array, digimon_ids)
        for digimon in digimon_array:
            location_report_f.write(digimon + "\n")
        location_report_f.write("\n\n")
    location_report_f.close()

main()

