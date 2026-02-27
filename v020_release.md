## v0.2.0 - 2026-02-20

### Added

#### App Settings
- Import/Export configuration settings
- Added template settings files for QoL only, balanced randomization, chaos randomization
- Auto-update checker
- Changed UI option organization for better clarity/compactness
- Exposed advanced parameters through `preferences.toml` (e.g. edit encounter rate multiplier directly)

#### QoL Patches
- Improve Battle Performance
- Increase Wild Encounter Money
- Increase Farm EXP
- Balance Calumon Stats
- Enable Legendary Tamer Quest
- Unlock Main Quests in Sequence
- Unlock Version-Exclusive Areas

#### Starters, Items & Quests
- Force Starter w/ Rookie Stage
- Change Rookie Reset Event
- Customize Starter Packs
- Randomize Overworld Items
- Randomize Quest Item Rewards

#### Wild Encounters & Enemies
- Randomize Encounter Item Drops
- Randomize Enemy Tamers, Quest Digimon & Bosses

#### Species & Base Stats
- Randomize Digimon Species
- Randomize Elemental Resistances
- Randomize Base Stats
- Randomize Digimon's StatType

#### Movesets & Traits
- Randomize Movesets
- Add Signature Moves to Regular Move Pool
- Guarantee Basic Move
- Randomize Traits
- Enable Unused Traits

#### Digivolutions
- Randomize DNA Digivolutions
- Randomize or Remove DNA Digivolution Conditions


### Fixed
- Fixed issue where the loaded base ROM would previously be overwritten by the randomized ROM (thus, perfoming multiple randomizations/qol-patches of the same ROM would result in odd behavior such as extremely reduced encounters)
- Disabled MinAPT digivolution condition (issue #10)
- Increased wild encounter difficulty for Champion, Ultimate and Mega digimon (configurable as a direct HP multiplier in `preferences.toml`)
- Improved output logs (wild digimon locations, digivolutions, added logs for new features)
