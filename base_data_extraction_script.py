from qol_script import DigimonROM, Randomizer
from src import utils, constants
from tabulate import tabulate
from src.model import Species
import logging
from configs import ConfigManager, default_configmanager_settings


PATH_SOURCE = "C:/Workspace/digimon_stuffs/rom_files/1420 - Digimon World - Dusk (US).nds"
logger = logging.getLogger(__name__)
config_manager = ConfigManager()
config_manager.update_from_ui(default_configmanager_settings)
rom = DigimonROM(PATH_SOURCE, config_manager=config_manager, logger=logger)
rom_data = rom.rom_data
version = rom.version

baseDigimonInfo = utils.loadBaseDigimonInfo(version, rom_data)



def baseStatExtractionScript():
    randomizer = Randomizer(version, rom_data, rom.config_manager, rom.logger)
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

    sorted_ids = sorted(list(randomizer.baseDigimonInfo.keys()))


    stat_header = ["Name", "ID", "Level", "SPECIES", "HP", "MP", "ATK", "DEF", "SPI", "SPD", "HP_FR", "MP_FR", "ATK_FR", "DEF_FR", "SPI_FR", "SPD_FR", "STAT_RATIO", "0x12", "APT", "LGT_RES", "DRK_RES", "FIR_RES", "ERT_RES", "WND_RES", "STL_RES", "WTR_RES", "TND_RES", "0x26", "TRAIT_1", "TRAIT_2", "TRAIT_3", "TRAIT_4", "TRAIT_SUPP", "DIGI_TYPE", "MOVE_SIG", "MOVE_1", "MOVE_2", "MOVE_3", "MOVE_4", "0x38", "0x3A", "EXP_CURVE"]
    stat_table = []

    for id in sorted_ids:
        cur_stats = []
        cur_stats.append(enemy_name_lst[id]) if id < len(enemy_name_lst) else cur_stats.append("")
        cur_stats.append(randomizer.baseDigimonInfo[id].id)
        cur_stats.append(randomizer.baseDigimonInfo[id].level)
        cur_species = randomizer.baseDigimonInfo[id].species
        cur_stats.append(str(Species(cur_species).name)) if cur_species in Species._value2member_map_ else cur_stats.append(cur_species)
        cur_stats.append(randomizer.baseDigimonInfo[id].hp)
        cur_stats.append(randomizer.baseDigimonInfo[id].mp)
        cur_stats.append(randomizer.baseDigimonInfo[id].attack)
        cur_stats.append(randomizer.baseDigimonInfo[id].defense)
        cur_stats.append(randomizer.baseDigimonInfo[id].spirit)
        cur_stats.append(randomizer.baseDigimonInfo[id].speed)

        stat_total = (randomizer.baseDigimonInfo[id].hp + 
                     randomizer.baseDigimonInfo[id].mp +
                     randomizer.baseDigimonInfo[id].attack + 
                     randomizer.baseDigimonInfo[id].defense + 
                     randomizer.baseDigimonInfo[id].spirit + 
                     randomizer.baseDigimonInfo[id].speed)

        cur_stats.append(round(randomizer.baseDigimonInfo[id].hp / stat_total, 4))
        cur_stats.append(round(randomizer.baseDigimonInfo[id].mp / stat_total, 4))
        cur_stats.append(round(randomizer.baseDigimonInfo[id].attack / stat_total, 4))
        cur_stats.append(round(randomizer.baseDigimonInfo[id].defense / stat_total, 4))
        cur_stats.append(round(randomizer.baseDigimonInfo[id].spirit / stat_total, 4))
        cur_stats.append(round(randomizer.baseDigimonInfo[id].speed / stat_total, 4))


        # stat_ratio
        hpmp = (randomizer.baseDigimonInfo[id].hp + randomizer.baseDigimonInfo[id].mp) / 2
        mainstats = (randomizer.baseDigimonInfo[id].attack + 
                     randomizer.baseDigimonInfo[id].defense + 
                     randomizer.baseDigimonInfo[id].spirit + 
                     randomizer.baseDigimonInfo[id].speed) / 4
        
        cur_stats.append(round(hpmp/mainstats, 4))

        
        cur_stats.append(randomizer.baseDigimonInfo[id].unknown_0x12)
        cur_stats.append(randomizer.baseDigimonInfo[id].aptitude)
        cur_stats.append(randomizer.baseDigimonInfo[id].light_res)
        cur_stats.append(randomizer.baseDigimonInfo[id].dark_res)
        cur_stats.append(randomizer.baseDigimonInfo[id].fire_res)
        cur_stats.append(randomizer.baseDigimonInfo[id].earth_res)
        cur_stats.append(randomizer.baseDigimonInfo[id].wind_res)
        cur_stats.append(randomizer.baseDigimonInfo[id].steel_res)
        cur_stats.append(randomizer.baseDigimonInfo[id].water_res)
        cur_stats.append(randomizer.baseDigimonInfo[id].thunder_res)
        cur_stats.append(hex(randomizer.baseDigimonInfo[id].unknown_0x26))
        
        trait_1 = randomizer.baseDigimonInfo[id].trait_1
        trait_2 = randomizer.baseDigimonInfo[id].trait_2
        trait_3 = randomizer.baseDigimonInfo[id].trait_3
        trait_4 = randomizer.baseDigimonInfo[id].trait_4
        trait_supp = randomizer.baseDigimonInfo[id].support_trait
        move_sig = randomizer.baseDigimonInfo[id].move_signature
        move_1 = randomizer.baseDigimonInfo[id].move_1
        move_2 = randomizer.baseDigimonInfo[id].move_2
        move_3 = randomizer.baseDigimonInfo[id].move_3
        move_4 = randomizer.baseDigimonInfo[id].move_4

        cur_stats.append(trait_name_lst[trait_1]) if trait_1 < len(trait_name_lst) else cur_stats.append(trait_1)
        cur_stats.append(trait_name_lst[trait_2]) if trait_2 < len(trait_name_lst) else cur_stats.append(trait_2)
        cur_stats.append(trait_name_lst[trait_3]) if trait_3 < len(trait_name_lst) else cur_stats.append(trait_3)
        cur_stats.append(trait_name_lst[trait_4]) if trait_4 < len(trait_name_lst) else cur_stats.append(trait_4)
        cur_stats.append(trait_name_lst[trait_supp]) if trait_supp < len(trait_name_lst) else cur_stats.append(trait_supp)

        cur_stats.append(randomizer.baseDigimonInfo[id].digimon_type.name)

        cur_stats.append(move_name_lst[move_sig]) if move_sig < len(move_name_lst) else cur_stats.append(move_sig)
        cur_stats.append(move_name_lst[move_1]) if move_1 < len(move_name_lst) else cur_stats.append(move_1)
        cur_stats.append(move_name_lst[move_2]) if move_2 < len(move_name_lst) else cur_stats.append(move_2)
        cur_stats.append(move_name_lst[move_3]) if move_3 < len(move_name_lst) else cur_stats.append(move_3)
        cur_stats.append(move_name_lst[move_4]) if move_4 < len(move_name_lst) else cur_stats.append(move_4)

        cur_stats.append(randomizer.baseDigimonInfo[id].unknown_0x38)
        cur_stats.append(randomizer.baseDigimonInfo[id].dex_habitat)
        cur_stats.append(randomizer.baseDigimonInfo[id].unknown_0x3A)
        cur_stats.append(randomizer.baseDigimonInfo[id].unknown_0x3B)
        cur_stats.append(randomizer.baseDigimonInfo[id].exp_curve)

        stat_table.append(cur_stats)



    with open("C:/Workspace/digimon_stuffs/research_docs/base_data_digimon_table_wratio_stattype_unk.txt", "w", encoding="utf8") as w_f:
        w_f.write(tabulate(stat_table, headers=stat_header))



if __name__ == "__main__":
    baseStatExtractionScript()