import os



def locationHexJoin(filepath):
    location_hex_str = ""
    with open(filepath, "r", encoding="utf8") as f:
        file_contents = f.read()
        for l in file_contents.split("\n"):
            location_hex_str += l.strip() + " "
    return location_hex_str


def main():
    textfiles = os.listdir("location_hex_samples")
    out_f = open("hex_locations_lines.txt", "w", encoding="utf8")
    for f_path in textfiles:
        if(f_path[:8] == "location" and f_path[-4:] == ".txt"):
            out_f.write(locationHexJoin(os.path.join("location_hex_samples", f_path)) + "\n")
    out_f.close()


# replace this w proper call when i can
main()