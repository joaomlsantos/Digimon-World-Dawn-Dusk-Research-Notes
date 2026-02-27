# Digimon World Dawn/Dusk Research Notes

This repository contains my personal research notes, data files, and scripts written while reverse-engineering the US releases of **Digimon World Dawn** and **Digimon World Dusk**.

The documentation produced in this repo was fundamental in building [DWDDRandomizer](https://github.com/joaomlsantos/DWDDRandomizer), and while it is quite unorganized, I believe it may be useful for anyone who wants to edit these games directly. As such, I'm releasing these research notes as-is, and will be periodically updating this repository with any pending changes.


---

## Contact

If you have questions about any of the research, features, or if you're working/want to work on your own rom-hack/tool/mod for these games, I'd love to talk! Feel free to reach out by email (joao.l.santos@tecnico.ulisboa.pt), twitter ([@ProjectHawke](https://twitter.com/ProjectHawke)), or through the [Digimon Modding Community Discord server](https://discord.gg/cb5AuxU6su). [:

---

## Target ROM

All research refers to the **US releases**:

| Game | Serial | MD5 |
|---|---|---|
| Digimon World: Dusk (USA) | NTR-A6RE-USA | `35b6209cf0a69b68a5f78c07d9433c27` |
| Digimon World: Dawn (USA) | NTR-A3VE-USA | `61a532b01d97392bb2a2d68955486d03` |

Most data applies to both versions. Where differences exist between Dawn and Dusk, files are typically suffixed or named accordingly (e.g. `addresses_items_dawn.json` vs `addresses_items_dusk.json`, `data locations_dawn.txt` vs `data locations_dusk.txt`). Dusk tends to be more thoroughly researched.

---

## File Overview

### Data Locations & Addresses
The starting point for most research. These files map out where things live in the ROM.

- `data locations_dusk.txt` / `data locations_dawn.txt` — master offset reference for each ROM; the most useful files if you're orienting yourself
    - If a given address is mapped in `_dusk` but not in `_dawn`, for most cases the corresponding Dawn's address is close by and should have similar hex data to Dusk's


### Digimon Base Data & Stats
- `base_data_digimon_table.txt` and variants (`_wratio`, `_wratio_stattype`, `_wratio_stattype_unk`) — digimon base stat tables at progressive stages of parsing
- `digimon base stats research.txt` — notes on the base stat data structure
- `digimon_base_info_hex.txt` — raw hex for digimon base data
- `digimon_ids.txt` — full digimon ID list
- `base_data_extraction_script.py` — script used to extract and parse base stat data
- `digimon_base_data_randomization.txt` — notes on randomizing base data

### Digivolutions
- `digivolution_standard_hex.txt` / `_split.txt` / `_parsed.txt` — standard digivolution data in hex at progressive stages of parsing
- `digivolution_conditions_parsed.txt` — parsed digivolution condition data
- `digivolution_parser.py` — parser for digivolution data
- `standard digivolutions study.txt` — notes on standard digivolution data structures
- `digivolution_addresses.txt` — addresses specific to digivolution data
- `dna digivolution research.txt` — notes on DNA digivolution structures
- `dna_data_removed_initial_trashbytes.txt` / `possibly_digivolution_dna_data.txt` / `possibly_dna_data_16.txt` — intermediate DNA digivolution data files
- `digiegg research.txt` / `digiegg_hex_data.txt` — digiegg data research

### Enemy Data & EXP Tables
- `dwds_enemy_data_hex.txt` — raw enemy data hex
- `enemy_stats_research.md` — notes on enemy stat data structures
- `enemy_stat_table_study_1.txt` — enemy stat table analysis
- `enemy_digimon_encounter.txt` — wild encounter data research
- `fixed_enemy_research_table.txt` / `fixed_enemy_simulation_table.txt` / `fixed_enemy_digimon_randomization.txt` — fixed enemy (boss/quest) data at various stages
- `fixed_enemy_data_table.ps1` — fixed enemy data table
- `enemy_name_lst.txt` / `enemy_name_to_id.txt` / `enemy_name_to_id_reduced.txt` — enemy name/ID mappings
- `enemy_randomization_trial.py` / `enemy_exp_extraction_script.py` — randomization and extraction scripts
- `exp_growth_table_digimon.txt` / `exp_growth_base10.txt` — EXP curve data
- `exp_enemy_table_study.txt` / `_1` / `_2` / `_3` — EXP table research at progressive stages
- `exp_stat_table_study_1.txt` / `_2` / `_randomized` — stat/EXP table at progressive stages
- `levelup_research.md` — notes on level-up mechanics

### Items & Overworld Objects
- `addresses_items_dawn.json` / `addresses_items_dusk.json` — item data addresses for each version
- `item_ids.txt` — item ID list
- `consumables_hex.txt` — consumable item hex data
- `key_items_research.txt` / `farm_items_research.txt` — notes on key and farm items
- `codenotes_overworld_items.txt` — notes on overworld item pickup data
- `items_chests_overworld_parser.py` — parser for overworld item/chest data
- `possible_overworlditems_hex.txt` — large hex dump of candidate overworld item data
- `eq_folder_hex.txt` / `wz_hex_raw.txt` / `wz_folder_contents_hex.txt` — equipment and item folder hex data
- `password_rewards_coliseum.txt` — coliseum password reward data
- `shops_research.txt` — early notes on shop data

### Moves
- `moves_hex.txt` / `moves_hex_28split.txt` / `moves_hex_28split_only.txt` / `moves_hex_28split_pretty.txt` — move data hex at various stages of parsing
- `moves_research.txt` — notes on move data structures
- `move_name_lst.txt` — move name list

### Traits
- `trait_name_lst.txt` / `trait_description_lst.txt` — trait name and description lists

### Quests
- `quests_research.txt` — main quest data research
- `quests_steps_research.txt` — quest step/flag research
- `quest_rewards_and_events.txt` — quest reward and event data

### Locations & Map Data
- `locations research.txt` — general location data research
- `location_ids.md` — location ID reference
- `location_index.txt` / `location_report.txt` / `location_footer_research.txt` — location data at various stages
- `locations_16_FFFF_removed.txt` — filtered location hex data
- `hex_locations.txt` / `hex_locations_16.txt` / `hex_locations_lines.txt` — raw location hex data
- `location_hex_interpreter.py` / `location_join.py` — location parsing scripts
- `map loading and permissions.txt` — notes on map loading routines and area access permissions
- `worldmap_habitats_etc.txt` — world map, habitat, and related data research

### Overworld Sprites & Palettes
- `overworld_sprite_table_hex.txt` / `overworld_palette_table_hex.txt` — sprite and palette table hex
- `overworldspritetable_splithex.txt` / `overworldpaltable_splithex.txt` — split versions of the above
- `sprite_mapping_table_hex.txt` / `_pretty.bat` / `_pretty_labelled.bat` — sprite mapping table at various stages
- `overworld_list.txt` / `sprites_overworld_ids.txt` — overworld entity and sprite ID lists
- `sprite_swap_research.txt` — notes on sprite swapping
- `portrait_ids.txt` — portrait ID list

### Strings & Message Data
- `msgpak_content.txt` / `msgpak_replaced.txt` / `msgpak_ids.txt` — full message pack dumps and ID mapping
- `msgpak_parser_test.py` — message pack parser
- `found_overworld_strings.txt` — strings found in overworld data
- `named strings research.txt` / `string data research.txt` — early string research notes
- `character_table_test.txt` — character encoding table testing

### Overlays
The game uses NDS overlay files for much of its logic. These are hex dumps of overlays at various stages.

- `arm9bin_content.txt` / `arm9bin_replaced.txt` — full ARM9 binary hex dumps (before and after patches)
- `overlay_content.txt` / `overlay_replaced.txt` — main overlay hex dumps
- `overlay0_content.txt` — overlay 0 hex dump
- `overlay4_dawn_out_replaced.txt` / `overlay4_dawn_splithex.txt` — overlay 4 (Dawn) hex dumps
- `overlay5_content_hex.txt` / `overlay5_content_splithex.txt` — overlay 5 hex dumps
- `overlay5_out_replaced.txt` and variants (`_overworld_music`, `_overworld_r`, etc.) — overlay 5 after various patches
- `overlay5_parser.py` / `overlay5_parser_music_ids.py` / `overworld_ids_overlay5_parser.py` — overlay 5 parser scripts
- `overlay9_content_hex.txt` / `overlay9_replaced.txt` — overlay 9 hex dumps

### ASM & System Research
- `battle_flow_state_machine.txt` — notes on the battle system's state machine
- `framerate_improvement.txt` — research into framerate/battle performance improvements
- `addr_1316c4_data.txt` — data at a specific ARM9 address (related to encounter rate)
- `wild_encounters_asm.txt` — ASM notes on wild encounter logic
- `rookie_reset_asm.txt` / `rookie_reset_patch.txt` — ASM research and patch for the rookie reset event
- `nickname_size_change.txt` — notes on expanding the player name length

### Starters, Scan & Save Data
- `starter packs research.txt` — starter pack data research
- `scan_data_recruitment.txt` — scan and recruitment data notes
- `save_data_editing.txt` — notes on save data structure

### Music
- `music_ids.txt` / `music_ids_formalized.txt` — music ID reference

### Misc
- `constants.py` — shared constants used across scripts
- `misc_tests.txt` — miscellaneous test notes
- `randomization_planning.md` / `randomization_planning_2.md` — internal planning notes from randomizer development
- `v020_reddit_post.md` / `v020_release.md` — draft posts for the v0.2.0 release

---

## Notes on File Quality

This is a research dump, not a polished reference. A few things to keep in mind:

- **Redundancy is intentional.** Many topics have multiple files representing progressive stages of parsing or analysis (raw hex → split → parsed → studied). This reflects the actual research process.
- **Completeness varies.** Some areas are thoroughly documented; others have a single early notes file and nothing else.
- **The `.md` files** tend to be the most readable. The `.txt` files range from structured tables to raw hex to stream-of-consciousness notes. The `.py` scripts were written for personal use and may need tweaking to run.
- **Some files are dead ends.** If a file's name starts with `possibly_` or has multiple study iterations, it means the findings were uncertain or evolving at the time.

---

## Copyright Notice

Digimon World: Dawn/Dusk are owned by Bandai Namco Entertainment. I do not own, nor do I claim any rights to, the original game assets, code, or intellectual property associated with Digimon World Dawn and Digimon World Dusk.

All content in this repository is based on personal research and is provided for educational and community use only.
