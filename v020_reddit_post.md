Hi everyone! I have released v0.2.0 of [DWDDRandomizer](https://github.com/joaomlsantos/DWDDRandomizer), a randomizer and quality-of-life patcher for **Digimon World: Dawn/Dusk**.

DWDDRandomizer reduces grind, speeds up gameplay, and adds deep randomization options to make replaying these games much more dynamic.

First of all, I want to thank you all for trying out the initial tool, proposing features, identifying bugs and supporting this project. As of this date, DWDDRandomizer counts with 9000+ downloads, and this update reflects the community's engagement in turning it into a much more complete randomizer and QoL patcher. [:

## What's New?

This update brings several new randomization features, some very-much requested quality of life patches, and improves the application's clarity, parameter customization and configuration sharing.

### Randomization

New randomization categories: 
- Overworld Chest items and Quest Item Rewards
- Enemy Tamers, Quest Digimon & Bosses
- Digimon Species, Elemental Resistances, Base Stats
- Movesets and Traits
- DNA Digivolutions

Additionally, some existing features have been improved: 
- Starter packs can now guarantee that all starters have a rookie stage, the rookie reset event at the beginning of the game may be disabled, and starter packs may be fully customized so that players can start with a specific trio of digimon.
- Upon randomizing the wild digimon, the world map areas' species now properly reflect the existing species of digimon in that area, and the Digimon Gallery entries of each digimon correctly depict the randomized Location of each digimon.

Randomization logs have been overhauled, with wild digimon areas now being correctly named, and digivolution trees being displayed as a whole (similar to the Digivolution Charts found in [odaiba_memorial's guide](https://gamefaqs.gamespot.com/ds/937344-digimon-world-dusk/faqs/72798)).


### QoL Patches

The following new QoL options have been implemented:
- **Improve Battle Performance**: Makes battles faster by reducing the duration of several artificial delays;
- **Increase Wild Encounter Money**: Money earned from wild encounters can now be increased in order to account for the reduced wild encounter rate;
- **Increase Farm EXP**: EXP provided by each terrain at a DigiFarm may now be increased;
- **Balance Calumon Stats**: Calumon's base stats have been patched in order to not have it break runs in the beginning of the game;
- **Enable Legendary Tamer Quest**: Enables the quest "The Legendary Tamer" after obtaining Platinum rank and completing Gaia Origin Challenge without needing online connection;
- **Unlock Main Quests in Sequence**: Guarantees that each main quest is immediately unlocked after completing the previous one, making side quests completely optional;
- **Unlock Version-Exclusive Areas**: Unlocks areas that were previously exclusive to a certain version of the game (**Task Canyon** is now unlockable in Dusk, and both **Magnet Mine and Process Factory** are now unlockable in Dawn).

Several of these features were directly requested in the previous thread (in particular the Legendary Tamer Quest, as well as the Calumon bugfix requests), so thank you for the feedback [:


### Configurations and Parameter Customization

Options to **Import and Export Settings** are now available, allowing randomization settings to be exported as files which can easily be imported to the randomizer and shared with other people (e.g. friends doing runs with the same set of randomization options). These configuration files may also be edited directly, and some presets were made available with the release (e.g. QoL-only, Balanced randomization, Chaos randomization).

Certain parameters that were previously fixed may now be edited as well through the file `preferences.toml`, generated in the randomizer's folder after opening a ROM for the first time. These parameters include direct modifiers to several features (e.g. the multiplier for the wild encounter rate), and also set values such as the value intervals for each generated digivolution condition according to each digimon stage.


## What are these games?

Digimon World: Dawn/Dusk are Nintendo DS RPGs released back in 2007. They're very charming games, especially regarding their art, but they also suffer from the JRPG fate of being typically very grindy and frustrating. 

One of my main motivators for building this tool was to share these games with my friends without having them getting frustrated with the game mid-way, and this is (apparently!) a common issue with most Digimon World Dawn/Dusk players.


## What's Next?

While there are still certain randomization options left to be implemented (e.g. password rewards, armor digivolutions, move effects, item effects), this update covers most of the randomization options specifically on Dawn/Dusk.

Thus, there are three main directions I want to follow from here:
- Expand support of the randomizer to other NDS digimon games and to the japanese versions of Dawn/Dusk;
- Research specific aspects of the games, e.g. being able to produce DigiEggs without online multiplayer, changing graphics, expanding the amount of quests in the game, expanding the limit of 40 digimon per game;
- Create tools to enable direct ROM editing by other people: this would allow for game patches such as difficulty rom-hacks, enhancement versions, etc, to be created by the community.

In the meanwhile, new bugs to fix and new proposed features will likely appear, and other projects such as [Archipelago integration](https://archipelago.gg/) are also planned for the future.


## Can I use this tool on my phone?

Currently this tool requires a computer to be used, with support for Windows, Linux and MacOS systems.

On this note, I was not able to test iOS's Delta emulator, but in theory it should work similar to any other emulator after randomizing/patching a given ROM.


---
**Disclaimer:** this tool is provided for **educational and personal use only**. It is not intended for commercial use, nor for redistribution of copyrighted game assets. Digimon World: Dawn/Dusk are owned by Bandai Namco Entertainment. I do not own, nor do I claim any rights to, the original game assets, code, or intellectual property associated with Digimon World Dawn and Digimon World Dusk.

---

For more details, check out [DWDDRandomizer's github page](https://github.com/joaomlsantos/DWDDRandomizer) and its [wiki](https://github.com/joaomlsantos/DWDDRandomizer/wiki).

Thank you!