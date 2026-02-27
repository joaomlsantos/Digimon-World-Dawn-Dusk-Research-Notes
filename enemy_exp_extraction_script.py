from qol_script import DigimonROM
from src import utils, constants
from tabulate import tabulate


PATH_SOURCE = "C:/Workspace/digimon_stuffs/1420 - Digimon World - Dusk (US).nds"
rom = DigimonROM(PATH_SOURCE)
rom_data = rom.rom_data
version = rom.version

enemyDigimonInfo = utils.loadEnemyDigimonInfo(version,rom_data)
enemy_keys = list(enemyDigimonInfo.keys())
enemy_keys.sort()

enemy_exp = []

id_to_name_map = {}

for stage_k in constants.DIGIMON_IDS:
    for name_k in constants.DIGIMON_IDS[stage_k]:
        id_to_name_map[constants.DIGIMON_IDS[stage_k][name_k]] = name_k


for k in enemy_keys:
    enemy_k = enemyDigimonInfo[k]
    name_id = id_to_name_map.get(enemy_k.id)
    if(name_id == None):
        name_id = enemy_k.id
    total_exp = enemy_k.holy_exp + enemy_k.dark_exp + enemy_k.dragon_exp + enemy_k.beast_exp + enemy_k.bird_exp + enemy_k.machine_exp + enemy_k.aquan_exp + enemy_k.insectplant_exp
    enemy_exp.append([name_id, enemy_k.level, total_exp, enemy_k.holy_exp, enemy_k.dark_exp, enemy_k.dragon_exp, enemy_k.beast_exp, enemy_k.bird_exp, enemy_k.machine_exp, enemy_k.aquan_exp, enemy_k.insectplant_exp])