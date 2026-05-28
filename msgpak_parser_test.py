
def getCharacterMapping(filename):
    character_mapping = {}

    with open(filename, "r", encoding="utf8") as f:
        for l in f:
            l_content = l.strip().split("|")
            character_mapping[l_content[0]] = l_content[1]

    character_mapping["00 00 "] = " "
    character_mapping["E7 FF "] = "[CYAN_TEXT]"
    character_mapping["E8 FF "] = "[ORANGE_TEXT]"
    character_mapping["E9 FF "] = "[WHITE_TEXT]"
    character_mapping["EA FF "] = "[GREEN_TEXT]"
    character_mapping["EB FF "] = "[GREY_TEXT]"
    character_mapping["ED FF "] = "[PLAYER_NAME]"
    character_mapping["EE FF "] = "[RED_TEXT]"
    character_mapping["EF FF "] = "[MENU_TEXT]"
    character_mapping["FD FF "] = "\\n"
    character_mapping["FE FF "] = "[END]\n"
    character_mapping["FF FF "] = "\n"

    return character_mapping


def decodeFile(input_filename, output_filename):
    
    character_mapping = getCharacterMapping("character_table_test.txt")

    input_f = open(input_filename, "r", encoding="utf8")
    input_content = input_f.read()

    input_replaced = input_content

    for k in character_mapping.keys():
        input_replaced = input_replaced.replace(k, character_mapping[k])

    # replace empty spaces after everything else
    input_replaced = input_replaced.replace("00 00 ", " ")
    out_f = open(output_filename, "w", encoding="utf8")
    out_f.write(input_replaced)


def encodeStr(inputstr):
    character_mapping = getCharacterMapping("character_table_test.txt")
    encoder_mapping = {v: k for k, v in character_mapping.items()}
    encoder_mapping["\n"] = "FD FF "
    encoded_str = ""
    for c in inputstr:
        if(c in encoder_mapping.keys()):
            encoded_str += encoder_mapping[c]
        else:
            print("Character \'" + c + "\' not in encoder mapping; including original value")
            encoded_str += c
    print(encoded_str)



def decodeStr(inputstr):
    
    character_mapping = getCharacterMapping("character_table_test.txt")
    for k in character_mapping.keys():
        inputstr = inputstr.replace(k, character_mapping[k])

    # replace empty spaces after everything else
    inputstr = inputstr.replace("00 00 ", " ")

    print(inputstr)


#encodeStr("A small Digimon whose downy hair has\nfallen out, and its body has become\none size larger. Although it's small,\nit's energetic just like other Dragon\nDigimon. ")
#decodeStr("20 00 00 00 4C 00 46 00 3A 00 45 00 45 00 00 00 23 00 42 00 40 00 42 00 46 00 48 00 47 00 00 00 50 00 42 00 4D 00 41 00 00 00 3A 00 00 00 4C 00 48 00 45 00 42 00 3D 00 00 00 41 00 48 00 4B 00 47 00 00 00 48 00 47 00 FD FF 4D 00 48 00 49 00 00 00 48 00 3F 00 00 00 42 00 4D 00 4C 00 00 00 41 00 3E 00 3A 00 3D 00 12 00 00 00 33 00 41 00 3E 00 00 00 23 00 42 00 40 00 42 00 46 00 48 00 47 00 00 00 42 00 4C 00 00 00 3C 00 48 00 4F 00 3E 00 4B 00 3E 00 3D 00 FD FF")
#encodeStr("Kokuwamon")
#encodeStr("Begin DS Wireless\nCommunications?")
#decodeStr("2A 00 48 00 44 00 4E 00 50 00 3A 00 46 00 48 00 47 00 FF FF 26 00 3A 00 3B 00 4E 00 46 00 48 00 47 00 FF FF 2C 00 3A 00 46 00 3E 00 4D 00 52 00 4B 00 3A 00 46 00 48 00 47 00 FF FF 26 00 48 00 45 00 3E 00 46 00 48 00 47 00 FF FF 35 00 48 00 45 00 3C 00 3A 00 47 00 48 00 46 00 48 00 47 00 FF FF 2C 00 4E 00 4C 00 41 00 4B 00 48 00 48 00 46 00 48 00 47 00 FF FF 2B 00 42 00 45 00 3A 00 46 00 48 00 47 00 FF FF 2C 00 3A 00 3C 00 41 00 26 00 3A 00 48 00 40 00 3A 00 46 00 47 00 FF FF")
#decodeFile()
#decodeFile("msgpak_content.txt", "msgpak_replaced.txt")
#decodeFile("arm9bin_content.txt", "arm9bin_replaced.txt")
#decodeFile("overlay_content.txt", "overlay_replaced.txt")
#decodeStr("33 00 41 00 3E 00 4B 00 3E 00 00 00 42 00 4C 00 00 00 47 00 48 00 00 00 4C 00 3A 00 4F 00 3E 00 00 00 3D 00 3A 00 4D 00 3A 00 12 00 FD FF 2F 00 45 00 3E 00 3A 00 4C 00 3E 00 00 00 4C 00 4D 00 3A 00 4B 00 4D 00 FD FF 3A 00 00 00 47 00 3E 00 50 00 00 00 3A 00 3D 00 4F 00 3E 00 47 00 4D 00 4E 00 4B 00 3E 00 12 00 FF FF 18 00 19 00 22 00 20 00 34 00 33 00 28 00 2E 00 2D 00 19 00 18 00 FD FF 22 00 4B 00 3E 00 3A 00 4D 00 42 00 47 00 40 00 00 00 47 00 3E 00 50 00 00 00 4C 00 3A 00 4F 00 3E 00 00 00 3D 00 3A 00 4D 00 3A 00 00 00 50 00 42 00 45 00 45 00 FD FF 3A 00 45 00 4C 00 48 00 00 00 3E 00 4B 00 3A 00 4C 00 3E 00 00 00 36 00 42 00 18 00 25 00 42 00 00 00 3D 00 3A 00 4D 00 3A 00 12 00 FF FF")
decodeStr("10 00 00 00 40 00 00 00 5A 00 00 00 70 00 00 00 22 00 41 00 48 00 48 00 4C 00 3E 00 00 00 52 00 48 00 4E 00 4B 00 00 00 3D 00 3E 00 4C 00 4D 00 42 00 47 00 3A 00 4D 00 42 00 48 00 47 00 FF FF 31 00 3E 00 4D 00 4E 00 4B 00 47 00 00 00 4D 00 48 00 00 00 F0 FF 14 00 FF FF 2C 00 48 00 4F 00 3E 00 00 00 4D 00 48 00 00 00 F0 FF 14 00 FF FF 32 00 49 00 3E 00 3C 00 42 00 3E 00 4C 00 00 00 45 00 42 00 4F 00 42 00 47 00 40 00 FF FF 00 00")

#decodeStr("32 00 49 00 3E 00 3C 00 42 00 3E 00 4C 00 00 00 45 00 42 00 4F 00 42 00 47 00 40 00 ")
encodeStr("Night Crow")
encodeStr("Night Claw")
encodeStr("Minotaru")
encodeStr("Tapirmon")
encodeStr("Kongoumo")
encodeStr("Goburimo")
encodeStr("PwnChssm")
encodeStr("DigiEgg Shell")
encodeStr("AP Item")
#encodeStr("20406002")

#decodeFile("overlay6_content_hex.txt", "overlay6_replaced.txt")