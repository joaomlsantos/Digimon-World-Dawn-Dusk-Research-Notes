f = open("overlay5_out_replaced_splitoverworld.txt", "r", encoding="utf8")

target_f = open("overlay5_out_replaced_overworld_r.txt", "w", encoding="utf8")


overworld_ids_f = open("overworld_list.txt", "r", encoding="utf8")


overworld_ids_dict = {}


for i, l in enumerate(overworld_ids_f):
    if(l.strip() != ""):
        overworld_ids_dict[i] = l.strip()


for l in f:
    cur_line = l
    if(cur_line[:5] == "50 01"):
        try:
            cur_overworld_id = int("0x" + cur_line[9:11] + cur_line[6:8], 16)
            target_id = hex(cur_overworld_id)
            if(cur_overworld_id in overworld_ids_dict.keys()):
                target_id = overworld_ids_dict[cur_overworld_id]
                
            cur_line = "[OVERWORLD][" + target_id + "]" + cur_line[11:]
        except Exception as e:
            print(e, cur_line)
    target_f.write(cur_line)