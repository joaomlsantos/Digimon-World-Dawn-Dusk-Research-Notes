
void UndefinedFunction_00163584(undefined param_1,int param_2,undefined *param_3)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined extraout_r1;
  undefined uVar8;
  undefined2 *puVar9;
  int iVar10;
  int unaff_r4;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  
  do {
    param_2 = param_2 + 1;
    *param_3 = param_1;
    uVar4 = DAT_00163b80;
    param_3 = param_3 + 0xd8;
  } while (param_2 < 0xc);
  iVar10 = 0;
  puVar9 = (undefined2 *)(*DAT_00163b78 + 0x36a4);
  do {
    iVar10 = iVar10 + 1;
    *puVar9 = (short)uVar4;
    piVar2 = DAT_00163b78;
    puVar9 = puVar9 + 2;
  } while (iVar10 < 0x39);
  iVar13 = 0;
  iVar10 = 0;
  do {
    iVar11 = 0;                [address 222F7F0 in the disassembler, 001635D0 in ghidra/rom]
    do {
      iVar5 = iVar11 + iVar10 + *piVar2;
      iVar11 = iVar11 + 1;
      *(undefined *)(iVar5 + 0x386c) = 0xff;
    } while (iVar11 < 6);
    iVar13 = iVar13 + 1;
    iVar10 = iVar10 + 6;
  } while (iVar13 < 2);       // the script was executed until here; so far it's been marking the 12 (6 party + 6 enemy) battle slots w the value FF, plus a bunch of values in the 0225B0C0 - 0225B1B0 range as FF FF 00 00
  func_0xfff8c970();
  piVar2 = DAT_00163b78;
  iVar11 = 0;
  iVar10 = 0;
  iVar13 = 0;
  do {
    iVar5 = 0;
    do {
      iVar12 = iVar5 + iVar10 + *piVar2;
      iVar5 = iVar5 + 1;
      (&DAT_000047e6)[iVar12] = 0;
    } while (iVar5 < 3);
    iVar10 = iVar10 + 3;
    iVar5 = iVar11 * 8;
    iVar11 = iVar11 + 1;
    *(undefined4 *)(&DAT_000047f8 + *piVar2 + iVar5) = 0xffffffff;
    piVar3 = DAT_00163b78;
  } while (iVar11 < 6);
  do {
    iVar10 = iVar13 * 4;
    iVar13 = iVar13 + 1;
    *(undefined2 *)(&LAB_00004878 + *piVar3 + iVar10) = 0xffff;
    piVar2 = DAT_00163b78;
  } while (iVar13 < 10);
  iVar10 = 0;
  *(undefined *)(*DAT_00163b78 + 0x485e) = 3;
  *(undefined *)(*piVar2 + 0x486e) = 0;
  (&LAB_000048a0+1)[*piVar2] = 0;
  *(undefined *)(*piVar2 + 0x48a3) = 0;
  do {
    *(undefined *)(*piVar2 + iVar10 + 0x6876) = 0;
    iVar13 = *piVar2 + iVar10;
    iVar10 = iVar10 + 1;
    FUN_0000687c[iVar13 + 6] = (code)0xff;
  } while (iVar10 < 0xc);
  uVar6 = func_0xfff88678();
  if ((uVar6 & 0x40) != 0) {
    iVar10 = FUN_0000d98c();
    uVar8 = extraout_r1;
    if (iVar10 == 1) {
      uVar8 = 0;
    }
    if (iVar10 != 1) {
      uVar8 = 1;
    }
    (&DAT_000074c0)[*DAT_00163b78] = uVar8;
  }
  iVar10 = func_0xfff88640();
  if (iVar10 == 0) {
    func_0xfff88660(4);
  }
  func_0xfff71148(0);
  if (*(char *)(unaff_r4 + 0x44) == '\x01') {
    *(undefined *)(unaff_r4 + 0x1c) = 0x14;
  }
  else {
    *(undefined *)(*DAT_00163b78 + 0x5755) = 0;
    uVar6 = func_0xfff88678();
    if ((uVar6 & 0x40) == 0) {
      puVar7 = (undefined4 *)func_0xfff88704();
      piVar2 = DAT_00163b78;
      iVar10 = 0;
      do {
        iVar13 = iVar10 * 4;
        iVar10 = iVar10 + 1;
        *(undefined4 *)(*piVar2 + iVar13 + 4) = *puVar7;
        piVar3 = DAT_00163b78;
        puVar7 = puVar7 + 1;
      } while (iVar10 < 5);
      iVar10 = 0;
      do {
        if ((*(int *)(*piVar3 + iVar10 * 4 + 4) != -1) && (iVar13 = func_0xfff89a9c(), 1 < iVar13))
        {
          *(undefined *)(*DAT_00163b78 + 0x5755) = 1;
          break;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 5);
    }
    uVar6 = 0;
    do {
      iVar10 = FUN_0015da28(uVar6 & 0xff);      // we returned from here when setting enemy digimon IDs
      if (iVar10 == 1) {                        // if digimon slot exists in battle?
        FUN_0015dc70(uVar6 & 0xff);             // do the stat population operation for target digimon
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0xc);                 // check each of the possible 12 slots (6 party + 5 enemy + 1 additional)
    uVar6 = func_0xfff88678();
    if ((uVar6 & 0x40) == 0) {
      iVar10 = 6;
      pcVar14 = (char *)(*DAT_00163b78 + 0x3180);
      do {
        if (*pcVar14 != -1) {
          FUN_0016226c((int)(char)iVar10,0);
          FUN_0016226c((int)(char)iVar10,0);
        }
        iVar10 = iVar10 + 1;
        pcVar14 = pcVar14 + 0xd8;
      } while (iVar10 < 0xc);
    }
    piVar2 = DAT_00163b78;
    iVar10 = 0;
    iVar13 = 0;
    pcVar14 = (char *)(*DAT_00163b78 + 0x2c70);
    do {
      if (*pcVar14 != -1) {
        *(char *)(*piVar2 + iVar10 + 0x386c) = (char)iVar13;
        iVar10 = iVar10 + 1;
      }
      piVar3 = DAT_00163b78;
      iVar13 = iVar13 + 1;
      pcVar14 = pcVar14 + 0xd8;
    } while (iVar13 < 6);
    iVar11 = 0;
    iVar13 = 6;
    *(char *)(*DAT_00163b78 + 0x5754) = (char)iVar10;
    pcVar14 = (char *)(*piVar3 + 0x3180);
    do {
      if (*pcVar14 != -1) {
        *(char *)(*piVar3 + iVar11 + 0x3872) = (char)iVar13;
        iVar11 = iVar11 + 1;
      }
      iVar13 = iVar13 + 1;
      pcVar14 = pcVar14 + 0xd8;
    } while (iVar13 < 0xc);
    uVar6 = func_0xfff88678();
    if (((uVar6 & 0x40) == 0) &&
       (uVar6 = func_0xfff88678(), piVar2 = DAT_00163b78, (uVar6 & 0x10) == 0)) {
      iVar13 = 0;
      iVar11 = 0;
      iVar10 = DAT_00163b84;
      do {
        sVar1 = *(short *)(iVar10 + 4);
        if ((sVar1 != 0x83 && sVar1 != 0x84) && (0 < *(short *)(iVar10 + 6))) {
          *(short *)(*piVar2 + iVar13 * 4 + 0x36a4) = sVar1;
          iVar5 = *piVar2 + iVar13 * 4;
          *(undefined2 *)(iVar5 + 0x3788) = *(undefined2 *)(iVar5 + 0x36a4);
          *(char *)(*piVar2 + iVar13 * 4 + 0x36a6) = (char)*(undefined2 *)(iVar10 + 6);
          iVar5 = *piVar2 + iVar13 * 4;
          iVar13 = iVar13 + 1;
          *(undefined *)(iVar5 + 0x378a) = *(undefined *)(iVar5 + 0x36a6);
        }
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 + 8;
      } while (iVar11 < 0x39);
    }
    func_0xfff886b8();
    func_0xfff7fcc8();
    FUN_0015d1c8(0,&stack0x00000000);
    FUN_0015cef0(&stack0x00000000);
    FUN_0015d05c(0);
    uVar6 = func_0xfff88678();
    if ((uVar6 & 0x40) != 0) {
      FUN_0015d1c8(1,&stack0x00000000);
      FUN_0015cef0(&stack0x00000000);
      FUN_0015d05c(1);
    }
    FUN_0015e8a8(1);
    piVar2 = DAT_00163b78;
    iVar13 = 0;
    iVar10 = 0;
    do {
      FUN_0015ea38(*piVar2 + 0x3878 + iVar10);
      iVar11 = DAT_00163b88;
      piVar3 = DAT_00163b78;
      iVar13 = iVar13 + 1;
      iVar10 = iVar10 + 8;
    } while (iVar13 < 200);
    uVar6 = 0;
    pcVar14 = (char *)(*DAT_00163b78 + 0x2c70);
    do {
      iVar10 = uVar6 * 0xd8 + *piVar3;
      iVar13 = iVar11 + uVar6 * 0xc;
      *(undefined4 *)(iVar11 + uVar6 * 0xc) = *(undefined4 *)(iVar10 + 0x2c84);
      *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar10 + 0x2c8c);
      *(undefined *)(iVar13 + 8) = *(undefined *)(iVar10 + 0x2cd0);
      if (*pcVar14 != -1) {
        FUN_0016226c((int)(char)uVar6,0);
      }
      uVar6 = uVar6 + 1 & 0xffff;
      pcVar14 = pcVar14 + 0xd8;
    } while (uVar6 < 0xc);
  }
  *(char *)(unaff_r4 + 0x1d) = *(char *)(unaff_r4 + 0x1d) + '\x01';
  func_0xfff87b98(0);
  return;
}

