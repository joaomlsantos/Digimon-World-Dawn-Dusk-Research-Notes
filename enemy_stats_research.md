


0x00    - (2 bytes) Digimon ID
0x02    - (1 byte) [??] (default level?)
0x03    - (1 byte) Species (holy/dark/beast/etc)
0x04    - (4 bytes?) HP Stat
0x08    - (2 bytes) MP Stat
0x0A    - (2 bytes) Atk Stat
0x0C    - (2 bytes) Def Stat
0x0E    - (2 bytes) Spirit Stat
0x10    - (2 bytes) Speed Stat
0x12    - (2 bytes) [?? ??] (unknown info)
0x14    - (2 bytes) Aptitude Stat
0x16    - (2 bytes) Light Resistance
0x18    - (2 bytes) Dark Resistance
0x1A    - (2 bytes) Fire Resistance
0x1C    - (2 bytes) Earth Resistance
0x1E    - (2 bytes) Wind Resistance
0x20    - (2 bytes) Steel Resistance
0x22    - (2 bytes) Water Resistance
0x24    - (2 bytes) Thunder Resistance
0x26    - (2 bytes) [?? ??] (unknown info)
0x28    - (1 byte) Trait 1
0x29    - (1 byte) Trait 2
0x2A    - (1 byte) Trait 3
0x2B    - (1 byte) Trait 4
0x2C    - (1 byte) Support Trait
0x2D    - (1 byte) Type (Balance/Attacker/Tank/Technical/etc)
0x2E    - (2 bytes) Signature Move
0x30    - (2 bytes) 1st Move
0x32    - (2 bytes) 2nd Move
0x34    - (2 bytes) 3rd Move
0x36    - (2 bytes) 4th Move
0x38    - (2 bytes) [00 ??] (unknown info)
0x3A    - (2 bytes) [00 01] (unknown info)
0x3C    - (4 bytes) [00 00 00 00] (probably end-of-sequence bytes)



6F 00 01 00 7A 00 00 00 80 00 4E 00 4B 00 45 00 3A 00 05 00 1A 00 E8 03 58 02 BC 02 F4 01 BC 02 F4 01 64 00 2C 01 01 85 0B 70 FF FF A6 06 8F 01 72 00 34 00 88 00 C2 00 00 06 00 01 00 00 00 00 00 00 00 00


Base:

Tapirmon
01      LEVEL           1
7A 00   HP              122
80 00   MP              128
4E 00   ATK             78
4B 00   DEF             75
45 00   SPIRIT          69
3A 00   SPEED           58
06      TYPE        (mptype)


Enemy:


15 00           LEVEL   21
90 01 00 00     HP      400
FF FF           MP
5E 00           ATK     94
55 00           DEF     85
5E 00           SPIRIT  94
5B 00           SPEED   91





                HP      MP      ATK     DEF     SPI     SPE
MPtype          32 5F   37 78   0A 0E   09 0E   0B 14   08 12
(decimal)       50 95   55 120  10 14   9  14   11 20   8  18


levelup ranges:
HP = [9, 14]
MP = [12, 17]
ATK = [1, 2]
DEF = [1, 2]
SPI = [2, 3]
SPE = [1, 2]


checking tapirmon:
calc is (ENEMY_STAT - LVL1_STAT) / (ENEMY_LVL - 1)

hp -> (400 - 122) / 20 = 13.9       in range; near max val of range
mp
atk -> (94 - 78) / 20 = 0.8         below range
def -> (85 - 75) / 20 = 0.5         below range by a significant margin
spirit -> (94 - 69) / 20 = 1.25     below range by a significat margin
speed -> (91 - 58) / 20 = 1.65      in range



int calcStatGrowth(int a, int b)
{
    int left_operand = random_int(1, a)           // produces a random int in the range of 1 and a; not sure if value a is included in the range of possible values
    int stat_growth = math.floor((left_operand + b) / 10)       // sums left operand and b, and divides by 10 (decimal); result is always rounded down
}






0x00    - (2 bytes) Digimon ID
0x02    - (1 byte) Encounter level
0x03    - (1 byte) Species indicator
0x04    - (4 bytes?) HP stat
0x08    - (2 bytes) MP stat (for enemy digimon it's always FF FF)
0x0A    - (2 bytes) Atk stat
0x0C    - (2 bytes) Def stat
0x0E    - (2 bytes) Spirit stat
0x10    - (2 bytes) Speed stat

Enemy:

6F 00 
15 00 
90 01 00 00 
FF FF 
5E 00 
55 00 
5E 00 
5B 00
07 00 84 03 20 03 F4 01 F4 01 F4 01 F4 01 C8 00 2C 01 
01 00 
0B 00 
70 00 
FF FF FF FF 
8F 01 
34 00 
72 00 
FF FF
C2 00 
3C 
32 
28 
FF 
1B 00 00 00 
00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00




checking kudamon

enemy: 91 00 1E 00 58 02 00 00 FF FF 88 00 72 00 7A 00 87 00 0A 00 84 03 C8 00 58 02 58 02 BC 02 58 02 90 01 F4 01 01 00 4D 00 61 00 FF FF FF FF 8F 01 3B 00 69 00 AD 00 FF FF 37 37 32 37 2E 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

base: 91 00 01 00 70 00 00 00 74 00 4F 00 45 00 4E 00 48 00 07 00 1E 00 E8 03 C8 00 BC 02 F4 01 BC 02 F4 01 C8 00 F4 01 01 BD 4D 61 FF FF A6 03 8F 01 3B 00 69 00 AD 00 BA 00 00 0B 00 01 00 00 00 00 00 00 00 00

Enemy Kudamon
lvl 30
hp = 600
atk = 136
def = 114
spirit = 122
speed = 135

type = technical



Base Stats (Kudamon lvl 1):          
 - HP:       112     
 - MP:       116     
 - Attack:    79     
 - Defense:   69     
 - Spirit:    78     
 - Speed:     72     



                HP      MP      ATK     DEF     SPI     SPE
Technical       2D 64   28 64   0B 0D   0B 0D   0C 15   0B 11 
                45 100  40 100  11 13   11 13   12 21   11 17


Kudamon

hp range = [10, 14]
mp range = [10, 14]
atk range = [1, 2]
def range = [1, 2]
spirit range = [2, 3]
speed range = [1, 2]



Enemy:
hp growth = 16.82 per level         (above range)
atk growth = 1.96 per level         (in range)
def growth = 1.55 per level         (in range)
spirit growth = 1.51 per level      (below range)
speed growth = 2.17 per level       (slightly above range)



Starter Kudamon at lvl30:
HP      455     11.82 per level
MP      453     11.62 per level
ATK     122     1.48 per level
DEF     108     1.34 per level
SPIRIT  138     2.06 per level
SPEED   123     1.75 per level

^all values for the starter are within expected ranges


int calcStatGrowth(int a, int b)
{
    int left_operand = random_int(1, a)           // produces a random int in the range of 1 and a; not sure if value a is included in the range of possible values
    int stat_growth = math.floor((left_operand + b) / 10)       // sums left operand and b, and divides by 10 (decimal); result is always rounded down
}

