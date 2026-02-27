

ws_separator = "       "

msgs_d = {}
portraits_d = {}

msgpak_f = open("msgpak_ids.txt","r", encoding="utf8")
portraits_f = open("portrait_ids.txt", "r", encoding="utf8")
overlay_f = open("overlay4_dawn_splithex.txt", "r", encoding="utf8")
overlay_out = open("overlay4_dawn_out_replaced.txt", "w", encoding="utf8")

for l in msgpak_f:
    l_split = l.split(ws_separator)
    msgs_d[l_split[0].strip()] = l_split[1].strip()

for l in portraits_f:
    l_split = l.split(ws_separator)
    portraits_d[l_split[0].strip()] = l_split[1].strip()

for l in overlay_f:
    if(l[:6] == "9A 00 "):
        msg_id = l[18:23].strip()
        portrait_id = l[24:29].strip()
        overlay_out.write("[" + portraits_d[portrait_id] + "] " + msgs_d[msg_id] + "\n")
    else:
        overlay_out.write(l)