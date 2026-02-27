from src import constants, model, utils
from configs import PATH_SOURCE, ConfigManager, default_configmanager_settings
import logging
from qol_script import DigimonROM
from tabulate import tabulate

logger = logging.getLogger(__name__)
config_manager = ConfigManager()
config_manager.update_from_ui(default_configmanager_settings)

rom = DigimonROM(PATH_SOURCE, config_manager, logger)
baseDigimonInfo = utils.loadBaseDigimonInfo(rom.version, rom.rom_data)
enemyDigimonInfo = utils.loadEnemyDigimonInfo(rom.version, rom.rom_data)
lvlupTypeTable = utils.loadLvlupTypeTable(rom.version, rom.rom_data)

enemy_name_lst = []
with open("C:/Workspace/digimon_stuffs/research_docs/enemy_name_lst.txt", "r", encoding="utf8") as f:
    for l in f:
        enemy_name_lst.append(l.strip())

move_name_lst = []
with open("C:/Workspace/digimon_stuffs/research_docs/move_name_lst.txt", "r", encoding="utf8") as f:
    for l in f:
        move_name_lst.append(l.strip())

trait_name_lst = []
with open("C:/Workspace/digimon_stuffs/research_docs/trait_name_lst.txt", "r", encoding="utf8") as f:
    for l in f:
        trait_name_lst.append(l.strip())

srcDigimonData = [(55, "Alphamon"), (90, "Alphamon"), (90, "Alphamon"), (41, "Angemon"), (38, "Angemon"), (74, "Angemon"), (31, "Apemon"), (36, "Apemon"), (36, "Apemon"), (55, "Apocalymon"), (90, "Apocalymon"), (90, "Apocalymon"), (55, "Apollomon"), (83, "Apollomon"), (28, "Aquilamon"), (30, "Aquilamon"), (93, "Armageddemn"), (81, "Armageddemn"), (40, "Arukenimon"), (40, "Arukenimon"), (40, "Arukenimon"), (43, "ARVeedramon"), (60, "ARVeedramon"), (28, "Bakemon"), (28, "Bakemon"), (33, "Bakemon"), (55, "BAN Leomon"), (62, "BAN Leomon"), (55, "BeelzemonBM"), (90, "BeelzemonBM"), (90, "BeelzemonBM"), (37, "Blossomon"), (43, "Blossomon"), (43, "Blossomon"), (52, "Boltmon"), (55, "Boltmon"), (35, "BomberNanimn"), (35, "BomberNanimn"), (55, "BWGrowlmon"), (55, "BWGrowlmon"), (55, "BWGrowlmon"), (55, "CAGallantmn"), (60, "CAGallantmn"), (77, "CGallantmonC"), (77, "CGallantmonC"), (77, "CGallantmonC"), (88, "ChaosGrimmon"), (88, "ChaosGrimmon"), (88, "ChaosGrimmon"), (41, "Cherrymon"), (56, "Cherrymon"), (56, "Cherrymon"), (51, "Cherrymon"), (66, "CherubimonE"), (66, "CherubimonE"), (73, "CherubimonE"), (63, "CherubimonG"), (66, "CherubimonG"), (70, "CherubimonG"), (55, "ChronomonHM"), (99, "ChronomonHM"), (22, "Coronamon"), (32, "Coronamon"), (74, "Creepymon"), (76, "Creepymon"), (80, "Creepymon"), (49, "DarkLizardmn"), (49, "DarkLizardmn"), (39, "Deramon"), (43, "Deramon"), (43, "Deramon"), (55, "Dianamon"), (83, "Dianamon"), (42, "Digitamamon"), (39, "Digitamamon"), (35, "Dinohumon"), (33, "Dinohumon"), (32, "Dokugumon"), (32, "Dokugumon"), (32, "Dokugumon"), (26, "Dorugamon"), (26, "Dorugamon"), (27, "Drimogemon"), (29, "Drimogemon"), (55, "Duftmon"), (90, "Duftmon"), (90, "Duftmon"), (99, "ExoGrimmon"), (99, "ExoGrimmon"), (99, "ExoGrimmon"), (33, "Firamon"), (40, "Firamon"), (29, "Flymon"), (29, "Flymon"), (37, "Fugamon"), (40, "Fugamon"), (40, "Fugamon"), (27, "Gabumon"), (32, "Gabumon"), (63, "Gaiomon"), (63, "Gaiomon"), (63, "Gaiomon"), (66, "Gaiomon"), (66, "Gaiomon"), (66, "Gaiomon"), (55, "GallantmnCM"), (90, "GallantmnCM"), (90, "GallantmnCM"), (33, "Gaogamon"), (85, "Gaogamon"), (33, "GeoGreymon"), (85, "GeoGreymon"), (47, "Gesomon"), (47, "Gesomon"), (47, "Gesomon"), (50, "Gigadramon"), (50, "Gigadramon"), (22, "Gizamon"), (26, "Gizamon"), (26, "Gizamon"), (65, "Goldramon"), (70, "Goldramon"), (33, "Golemon"), (34, "Golemon"), (33, "Golemon"), (74, "GranDracmon"), (74, "GranDracmon"), (74, "GranDracmon"), (74, "GranDracmon"), (74, "GranDracmon"), (74, "GranDracmon"), (33, "Greymon"), (35, "Greymon"), (33, "Grimmon"), (33, "Grimmon"), (33, "Grimmon"), (33, "Grimmon"), (33, "Grimmon"), (33, "Grimmon"), (33, "Grimmon"), (33, "Grimmon"), (33, "Grimmon"), (48, "Gryphonmon"), (48, "Gryphonmon"), (26, "Hookmon"), (31, "Hookmon"), (31, "Hookmon"), (55, "IPDramonPM"), (91, "IPDramonPM"), (64, "JumboGamemn"), (54, "JumboGamemn"), (33, "Kabuterimon"), (41, "Kabuterimon"), (33, "KaraNumemon"), (35, "KaraNumemon"), (39, "KChessmonB"), (50, "KChessmonB"), (50, "KChessmonB"), (30, "Kogamon"), (31, "Kogamon"), (31, "Kogamon"), (34, "Kogamon"), (13, "Kokuwamon"), (35, "Kokuwamon"), (45, "Kokuwamon"), (11, "Kuramon"), (91, "Kuramon"), (31, "Kyubimon"), (31, "Kyubimon"), (31, "Kyubimon"), (54, "LadyDevimon"), (57, "LadyDevimon"), (57, "LadyDevimon"), (55, "Lampmon"), (62, "Lampmon"), (46, "Lilamon"), (38, "Lilamon"), (44, "Lilamon"), (46, "Lilamon"), (70, "Lilithmon"), (70, "Lilithmon"), (76, "Lilithmon"), (63, "Lotosmon"), (74, "Lotosmon"), (44, "Lucemon CM"), (62, "Lucemon CM"), (22, "Lunamon"), (32, "Lunamon"), (55, "MachDramon"), (55, "MachDramon"), (40, "MachGaogamn"), (47, "MachGaogamn"), (44, "Magnamon"), (31, "Magnamon"), (48, "Mametyramon"), (41, "Mametyramon"), (48, "Mametyramon"), (48, "Mametyramon"), (47, "MarineDevimn"), (47, "MarineDevimn"), (44, "Megadramon"), (49, "Megadramon"), (52, "Mercurimon"), (52, "Mercurimon"), (52, "Mercurimon"), (55, "MESeadramon"), (55, "MESeadramon"), (42, "Meteormon"), (42, "Meteormon"), (48, "METyrannomn"), (48, "METyrannomn"), (48, "METyrannomn"), (55, "MGaogamnBM"), (90, "MGaogamnBM"), (55, "MGarurumon"), (53, "MGarurumon"), (63, "Minervamon"), (63, "Minervamon"), (63, "Minervamon"), (63, "Minervamon"), (11, "Minomon"), (91, "Minomon"), (38, "MKabuterimon"), (48, "MKabuterimon"), (55, "MMillenniummn"), (42, "MMillenniummn"), (33, "Monochromon"), (33, "Monochromon"), (55, "MRGaogamon"), (74, "MRGaogamon"), (30, "Muchomon"), (40, "Muchomon"), (40, "Muchomon"), (43, "Mummymon"), (43, "Mummymon"), (43, "Mummymon"), (44, "Mummymon"), (45, "Mummymon"), (14, "Mushroomon"), (31, "Mushroomon"), (33, "Musyamon"), (36, "Musyamon"), (36, "Musyamon"), (36, "Musyamon"), (49, "Myotismon"), (54, "Myotismon"), (54, "Myotismon"), (29, "Nanimon"), (29, "Nanimon"), (32, "Ninjamon"), (34, "Ninjamon"), (47, "Octomon"), (47, "Octomon"), (47, "Octomon"), (47, "Octomon"), (55, "Omnimon"), (90, "Omnimon"), (90, "Omnimon"), (63, "Ophanimon"), (60, "Ophanimon"), (66, "Ophanimon"), (70, "Ophanimon"), (77, "Ophanimon C"), (77, "OphanimonC"), (77, "OphanimonC"), (55, "Parasimon"), (42, "Parasimon"), (33, "Peckmon"), (29, "Peckmon"), (85, "Peckmon"), (44, "Phantomon"), (44, "Phantomon"), (53, "Pharaohmon"), (58, "Pharaohmon"), (62, "Phoenixmon"), (62, "Phoenixmon"), (62, "Piedmon"), (65, "Piedmon"), (27, "PltSukamon"), (32, "PltSukamon"), (47, "PrMamemon"), (47, "PrMamemon"), (50, "Pukumon"), (50, "Pukumon"), (28, "Raremon"), (30, "Raremon"), (55, "Ravemon BM"), (90, "Ravemon BM"), (30, "RedVeggiemon"), (46, "RedVeggiemon"), (46, "RedVeggiemon"), (44, "RiseGreymon"), (40, "RiseGreymon"), (47, "RiseGreymon"), (25, "Roachmon"), (27, "Roachmon"), (48, "RookChessmon"), (48, "RookChessmon"), (55, "Rosemon BM"), (90, "Rosemon BM"), (25, "Seasarmon"), (28, "Seasarmon"), (28, "Seasarmon"), (63, "Seraphimon"), (66, "Seraphimon"), (70, "Seraphimon"), (55, "SGreymonBM"), (90, "SGreymonBM"), (55, "SGreymonRM"), (44, "Shadramon"), (31, "Shadramon"), (42, "Shakkoumon"), (45, "Shakkoumon"), (28, "Shellmon"), (28, "Shellmon"), (28, "Shellmon"), (38, "ShogunGekomn"), (38, "ShogunGekomn"), (38, "ShogunGekomn"), (54, "Silphymon"), (53, "Silphymon"), (41, "SkulBaluchimn"), (41, "SkulBaluchimn"), (41, "SkulBaluchimn"), (58, "SkullGreymon"), (61, "SkullGreymon"), (55, "Sleipmon"), (90, "Sleipmon"), (90, "Sleipmon"), (55, "SN Greymon"), (74, "SN Greymon"), (52, "Spinomon"), (52, "Spinomon"), (52, "Spinomon"), (55, "Susanoomon"), (90, "Susanoomon"), (90, "Susanoomon"), (37, "Tekkamon"), (46, "Tekkamon"), (19, "Tsukaimon"), (38, "Tsukaimon"), (38, "Tsukaimon"), (44, "Vademon"), (42, "Vademon"), (15, "Veemon"), (25, "Veemon"), (49, "Vermilimon"), (54, "Vermilimon"), (54, "Vermilimon"), (54, "Vikemon"), (56, "Vikemon"), (56, "Vikemon"), (22, "Vilemon"), (28, "Vilemon"), (66, "VNMyotismon"), (66, "VNMyotismon"), (66, "VNMyotismon"), (56, "Volcanomon"), (43, "Volcanomon"), (62, "Volcanomon"), (55, "Volcanomon"), (41, "WaruSeadrmn"), (41, "WaruSeadrmn"), (41, "WaruSeadrmn"), (33, "Woodmon"), (48, "Woodmon"), (48, "Woodmon"), (61, "Zanbamon"), (61, "Zanbamon"), (55, "ZDMillenniumn"), (90, "ZDMillenniumn"), (90, "ZDMillenniumn"), (45, "Zudomon"), (45, "Zudomon"), (45, "Zudomon"), (46, "Zudomon"), (47, "Zudomon")]


stat_header = ["Name", "ID", "Level", "SPECIES", "HP", "MP", "ATK", "DEF", "SPI", "SPD", "STAT_SUM_NOHP", "0x12", "APT", "LGT_RES", "DRK_RES", "FIR_RES", "ERT_RES", "WND_RES", "STL_RES", "WTR_RES", "TND_RES", "0x26", "TRAIT_1", "TRAIT_2", "TRAIT_3", "TRAIT_4", "TRAIT_SUPP", "DIGI_TYPE", "MOVE_SIG", "MOVE_1", "MOVE_2", "MOVE_3", "MOVE_4", "0x38", "0x3A", "EXP_CURVE"]
stat_table = []

for el in srcDigimonData:
    base_id = enemy_name_lst.index(el[1])
    base_digimon_leveled = utils.generateLvlupStats(lvlupTypeTable, baseDigimonInfo[base_id], el[0], model.LvlUpMode.FIXED_AVG)
    cur_stats = []
    cur_stats.append(enemy_name_lst[base_id]) if base_id < len(enemy_name_lst) else cur_stats.append("")
    cur_stats.append(base_digimon_leveled.id)
    cur_stats.append(base_digimon_leveled.level)
    cur_species = base_digimon_leveled.species
    cur_stats.append(str(model.Species(cur_species).name)) if cur_species in model.Species._value2member_map_ else cur_stats.append(cur_species)
    cur_stats.append(base_digimon_leveled.hp)
    cur_stats.append(base_digimon_leveled.mp)
    cur_stats.append(base_digimon_leveled.attack)
    cur_stats.append(base_digimon_leveled.defense)
    cur_stats.append(base_digimon_leveled.spirit)
    cur_stats.append(base_digimon_leveled.speed)
    cur_stats.append(base_digimon_leveled.attack + 
                 base_digimon_leveled.defense + 
                 base_digimon_leveled.spirit + 
                 base_digimon_leveled.speed)
    '''
    stat_total = (base_digimon_leveled.hp + 
                 base_digimon_leveled.mp +
                 base_digimon_leveled.attack + 
                 base_digimon_leveled.defense + 
                 base_digimon_leveled.spirit + 
                 base_digimon_leveled.speed)
    cur_stats.append(round(base_digimon_leveled.hp / stat_total, 4))
    cur_stats.append(round(base_digimon_leveled.mp / stat_total, 4))
    cur_stats.append(round(base_digimon_leveled.attack / stat_total, 4))
    cur_stats.append(round(base_digimon_leveled.defense / stat_total, 4))
    cur_stats.append(round(base_digimon_leveled.spirit / stat_total, 4))
    cur_stats.append(round(base_digimon_leveled.speed / stat_total, 4))
    # stat_ratio
    hpmp = (base_digimon_leveled.hp + base_digimon_leveled.mp) / 2
    mainstats = (base_digimon_leveled.attack + 
                 base_digimon_leveled.defense + 
                 base_digimon_leveled.spirit + 
                 base_digimon_leveled.speed) / 4
    
    cur_stats.append(round(hpmp/mainstats, 4))
    '''
    
    cur_stats.append(base_digimon_leveled.unknown_0x12)
    cur_stats.append(base_digimon_leveled.aptitude)
    cur_stats.append(base_digimon_leveled.light_res)
    cur_stats.append(base_digimon_leveled.dark_res)
    cur_stats.append(base_digimon_leveled.fire_res)
    cur_stats.append(base_digimon_leveled.earth_res)
    cur_stats.append(base_digimon_leveled.wind_res)
    cur_stats.append(base_digimon_leveled.steel_res)
    cur_stats.append(base_digimon_leveled.water_res)
    cur_stats.append(base_digimon_leveled.thunder_res)
    cur_stats.append(hex(base_digimon_leveled.unknown_0x26))
    
    trait_1 = base_digimon_leveled.trait_1
    trait_2 = base_digimon_leveled.trait_2
    trait_3 = base_digimon_leveled.trait_3
    trait_4 = base_digimon_leveled.trait_4
    trait_supp = base_digimon_leveled.support_trait
    move_sig = base_digimon_leveled.move_signature
    move_1 = base_digimon_leveled.move_1
    move_2 = base_digimon_leveled.move_2
    move_3 = base_digimon_leveled.move_3
    move_4 = base_digimon_leveled.move_4
    cur_stats.append(trait_name_lst[trait_1]) if trait_1 < len(trait_name_lst) else cur_stats.append(trait_1)
    cur_stats.append(trait_name_lst[trait_2]) if trait_2 < len(trait_name_lst) else cur_stats.append(trait_2)
    cur_stats.append(trait_name_lst[trait_3]) if trait_3 < len(trait_name_lst) else cur_stats.append(trait_3)
    cur_stats.append(trait_name_lst[trait_4]) if trait_4 < len(trait_name_lst) else cur_stats.append(trait_4)
    cur_stats.append(trait_name_lst[trait_supp]) if trait_supp < len(trait_name_lst) else cur_stats.append(trait_supp)
    cur_stats.append(base_digimon_leveled.digimon_type.value)
    cur_stats.append(move_name_lst[move_sig]) if move_sig < len(move_name_lst) else cur_stats.append(move_sig)
    cur_stats.append(move_name_lst[move_1]) if move_1 < len(move_name_lst) else cur_stats.append(move_1)
    cur_stats.append(move_name_lst[move_2]) if move_2 < len(move_name_lst) else cur_stats.append(move_2)
    cur_stats.append(move_name_lst[move_3]) if move_3 < len(move_name_lst) else cur_stats.append(move_3)
    cur_stats.append(move_name_lst[move_4]) if move_4 < len(move_name_lst) else cur_stats.append(move_4)
    cur_stats.append(base_digimon_leveled.unknown_0x38)
    cur_stats.append(base_digimon_leveled.unknown_0x3A)
    cur_stats.append(base_digimon_leveled.exp_curve)
    stat_table.append(cur_stats)
    
with open("C:/Workspace/digimon_stuffs/research_docs/fixed_enemy_research_table.txt", "w", encoding="utf8") as w_f:
    w_f.write(tabulate(stat_table, headers=stat_header))