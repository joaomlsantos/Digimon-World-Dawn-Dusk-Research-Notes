R0: digimon memory address
R1: target level
This function receives a digimon memory address and a target level, and returns the required exp to the next level

var digimon = loadDigimonFromAddr(r0);      // this assumes that loadDigimonFromAddr receives a memory address and returns a digimon object
var target_lvl = r1;
if (target_lvl > 98)
{
    return 0;
}
if (target_lvl >= digimon.aptitude)
{
    return 0;
}
var lvlup_exp_table = loadLvlupExpTable(0x211E440);     // loads lvlup table exp
/*  i'm not sure what these lines do; 
mov        r0,#0x18c
mla        r0,r3,r0,r2
*/



                             
                             **************************************************************
                             *                          FUNCTION                          *
                             **************************************************************
                             undefined FUN_02055810()
             undefined         r0:1           <RETURN>
                             FUN_02055810                                    XREF[11]:    FUN_0202e85c:0202e89c(c), 
                                                                                          FUN_02030d44:02030f20(c), 
                                                                                          FUN_0203109c:02031518(c), 
                                                                                          FUN_0203154c:020319dc(c), 
                                                                                          FUN_02031a14:02031d98(c), 
                                                                                          FUN_02031dcc:020321e8(c), 
                                                                                          FUN_02032220:02032494(c), 
                                                                                          FUN_02055734:020557b4(c), 
                                                                                          FUN_02055848:02055858(c), 
                                                                                          FUN_02055860:020558b0(c), 
                                                                                          FUN_020cef34:020cf110(c)  
        02055810 63 00 51 e3     cmp        r1,#0x63                                         check if target lvl > 98
        02055814 00 00 a0 a3     movge      r0,#0x0
        02055818 1e ff 2f a1     bxge       lr                                               return if target lvl > 98
        0205581c f2 25 d0 e1     ldrsh      r2,[r0,#0x52]                                    load aptitude stat into r2
        02055820 01 00 52 e1     cmp        r2,r1                                            compare target lvl w aptitude
        02055824 00 00 a0 d3     movle      r0,#0x0
        02055828 1e ff 2f d1     bxle       lr                                               return if target lvl >= aptitude
        0205582c 1b 30 d0 e5     ldrb       r3,[r0,#0x1b]                                    get digimon-specific lvlup table?
        02055830 0c 20 9f e5     ldr        r2,[DAT_02055844]                                = 0211E440h
        02055834 63 0f a0 e3     mov        r0,#0x18c
        02055838 93 20 20 e0     mla        r0,r3,r0,r2
        0205583c 01 01 90 e7     ldr        r0,[r0,r1,lsl #0x2]                              load required exp for target lvl
        02055840 1e ff 2f e1     bx         lr
