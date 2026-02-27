f = open("overlay5_out_replaced_overworld_r_splitmusic.txt", "r", encoding="utf8")

target_f = open("overlay5_out_replaced_overworld_music.txt", "w", encoding="utf8")


music_ids_f = open("music_ids_formalized.txt", "r", encoding="utf8")


ws_separator = "       "
music_ids_dict = {}


for l in music_ids_f:
    l_split = l.split(ws_separator)
    music_ids_dict[l_split[0].strip()] = l_split[1].strip()


for l in f:
    cur_line = l
    if(cur_line[:12] == "03 00 0E 00 "):
        try:
            music_id = l[12:17].strip()
            target_str = music_ids_dict[music_id]                
            cur_line = "[MUSIC][" + target_str + "]" + cur_line[17:]
        except Exception as e:
            print(e, cur_line)
    target_f.write(cur_line)