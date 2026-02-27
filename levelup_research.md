Levelup stuffs:

OFFSET 00122458

                HP    MP    ATK   DEF   SPI   SPE
Balance         3C 5A 2D 4B 0C 0E 0C 0E 0C 0E 0B 10 
Attacker        4B 55 37 41 0E 14 0C 0F 0A 0E 0E 0D 
Tank            37 7D 1E 55 0B 0F 0D 15 0C 0A 0E 0E 
Technical       2D 64 28 64 0B 0D 0B 0D 0C 15 0B 11 
Speed           32 5A 28 4B 0A 0C 0A 0F 0C 12 0C 16 
HPtype          3C 96 2D 41 09 11 0F 0F 0A 0F 0D 0F 
MPtype          32 5F 37 78 0A 0E 09 0E 0B 14 08 12


Each of these sequences uses two bytes for each stat:
    - First byte is used as a range of values that give the "randomness" to the level-up
    - Second byte is the minimum fixed value for the stat growth


For example:
Balance         
3C 5A - HP
2D 4B - MP
0C 0E - ATTACK
0C 0E - DEFENSE
0C 0E - SPIRIT
0B 10 - SPEED



Details on how this value is produced can be found in the ASM routine at offset 00059904

If we assume that the distribution of random values is uniform (aka, all values in the specified range have an equal chance of being produced), then the stat growth can be represented as thus, given vars `a` and `b` as the first and second byte for a given stat and a given type of digimon:

int calcStatGrowth(int a, int b)
{
    int left_operand = random_int(1, a)           // produces a random int in the range of 1 and a; not sure if value a is included in the range of possible values
    int stat_growth = (left_operand + b) / 10       // sums left operand and b, and divides by 10; result is always rounded down
    return stat_growth
}



Given the above function, it stands that there is a fixed range of possible level-up values for each stat/type combination.
For example, to obtain the range of possible SPEED growth values for a Technical digimon:

a = 0x0B    // 11 in decimal
b = 0x11    // 17 in decimal


For the minimum value, we assume that `left_operand` is 1; for the maximum value, we assume that `left_operand` is `a`:

min_stat_growth = (1 + 17) / 10
                = 18 / 10
                = 1

max_stat_growth = (11 + 17) / 10
                = 28 / 10
                = 2


Thus, the SPEED stat growth for a Technical digimon will always be either 1 or 2



Additional details:
- If the target hp/mp stat is already 270F (9999), it will not increase
- If the target atk/def/spirit/speed stat is already 3E7 (999), it will not increase

- What if we change these caps to FFFF?
    - Gonna try it out
    - Change 00059B30 from [0F 27 00 00] to [FF FF 00 00]
    - Change 00059B34 from [E7 03 00 00] to [FF FF 00 00]









ASM routine at 00059904

- gets digimon type
- retrieves respective hex string
- calls 00086188 to produce a random number between 1 and the first byte
- takes the second byte and uses it to produce the final stat growth





levelup table exp?
211E600
00122600
each 4-byte hex string corresponds to a lvl's required exp to progress


base data for digimon has a byte that determines the exp curve [0x3C for all digimon]; this can be 0, 1 or 2; currently 0 for all digimon by default