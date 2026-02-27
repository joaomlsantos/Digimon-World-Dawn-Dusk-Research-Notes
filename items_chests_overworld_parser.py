
import logging
from qol_script import DigimonROM, Randomizer
from configs import PATH_SOURCE, ConfigManager, default_configmanager_settings

logger = logging.getLogger(__name__)
config_manager = ConfigManager()
config_manager.update_from_ui(default_configmanager_settings)

rom_dawn = DigimonROM(PATH_SOURCE, config_manager, logger)
randomizer_dawn = Randomizer(rom_dawn.version, rom_dawn.rom_data, config_manager, logger)

PATH_DUSK = "C:/Workspace/digimon_stuffs/Digimon World - Dusk (USA).nds"
rom_dusk = DigimonROM(PATH_DUSK, config_manager, logger)
randomizer_dusk = Randomizer(rom_dusk.version, rom_dusk.rom_data, config_manager, logger)


offsets_dawn = (0x001B4200, 0x00210200)
offsets_dusk = (0x001B4600, 0x00210600)


overlay_items_dawn = rom_dawn.rom_data[offsets_dawn[0]:offsets_dawn[1]]
overlay_items_dusk = rom_dusk.rom_data[offsets_dusk[0]:offsets_dusk[1]]


addresses_dawn = {}
addresses_dusk = {}


for i in range(0, len(overlay_items_dawn) - 6, 2):
    if(overlay_items_dawn[i:i+2].hex() == "1500" and overlay_items_dawn[i+2:i+4].hex() == "0500"):
        addresses_dawn[hex(offsets_dawn[0] + i)] = hex(int.from_bytes(overlay_items_dawn[i+4:i+6], byteorder="little"))


for i in range(0, len(overlay_items_dusk) - 6, 2):
    if(overlay_items_dusk[i:i+2].hex() == "1500" and overlay_items_dusk[i+2:i+4].hex() == "0500"):
        addresses_dusk[hex(offsets_dusk[0] + i)] = hex(int.from_bytes(overlay_items_dusk[i+4:i+6], byteorder="little"))
        