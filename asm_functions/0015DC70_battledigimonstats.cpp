
/*
This function apparently populates the stats for both party digimon and enemy digimon upon entering a battle; the target addresses match the ones found in the [Battle-only information] of Dreaker's code notes (https://retroachievements.org/codenotes.php?g=16152)
*/

void FUN_0015dc70(uint param_1)

{
  int *piVar1;
  undefined uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  
  iVar15 = param_1 * 0xd8 + *DAT_0015e890 + 0x2c70;         // pointer to current digimon (first one (index 0) is 0225A698, seventh one (index 6; first enemy digimon) is 0225ABA8)
  puVar17 = (uint *)(iVar15 + 8);
  *(undefined *)(iVar15 + 0xc) = 0;
  if (param_1 < 6) {                                        // this is for the first 6 digimon in battle; corresponds to the digimon from the player
    iVar6 = func_0xfff668d8(*(undefined4 *)(iVar15 + 4));
    iVar7 = func_0xfff66998(*(undefined4 *)(iVar6 + 4));
    *puVar17 = *(uint *)(iVar6 + 4);
    *(undefined *)(iVar15 + 0xd) = *(undefined *)(iVar6 + 0x1a);
    *(char *)(iVar15 + 0xe) = (char)*(undefined2 *)(iVar6 + 0x76);      // write digimon level
    *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar6 + 0x3c);     // write current hp 
    *(undefined4 *)(iVar15 + 0xd0) = *(undefined4 *)(iVar6 + 0x3c);
    *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar6 + 0x40);     // write max hp     
    *(int *)(iVar15 + 0x1c) = (int)*(short *)(iVar6 + 0x44);
    *(int *)(iVar15 + 0x20) = (int)*(short *)(iVar6 + 0x46);
    *(undefined2 *)(iVar15 + 0x68) = *(undefined2 *)(iVar6 + 0x48);
    sVar3 = func_0xfff88dd8(0,*(undefined4 *)(iVar15 + 4));
    *(short *)(iVar15 + 0x68) = *(short *)(iVar15 + 0x68) + sVar3;
    *(undefined2 *)(iVar15 + 0x6e) = *(undefined2 *)(iVar6 + 0x4a);
    sVar3 = func_0xfff88ea0(0,*(undefined4 *)(iVar15 + 4));
    *(short *)(iVar15 + 0x6e) = *(short *)(iVar15 + 0x6e) + sVar3;
    *(undefined2 *)(iVar15 + 0x74) = *(undefined2 *)(iVar6 + 0x4c);
    sVar3 = func_0xfff88f68(0,*(undefined4 *)(iVar15 + 4));
    *(short *)(iVar15 + 0x74) = *(short *)(iVar15 + 0x74) + sVar3;
    *(undefined2 *)(iVar15 + 0x7a) = *(undefined2 *)(iVar6 + 0x4e);
    sVar3 = func_0xfff89030(0,*(undefined4 *)(iVar15 + 4));
    *(short *)(iVar15 + 0x7a) = *(short *)(iVar15 + 0x7a) + sVar3;
    uVar8 = func_0xfff88678();
    if ((uVar8 & 0x40) != 0) {
      iVar9 = func_0xfff87e2c(0);
      iVar19 = DAT_0015e898;
      iVar9 = *(int *)(DAT_0015e894 + iVar9 * 4);
      iVar14 = *(int *)(iVar15 + 0x18) * iVar9;
      iVar14 = (int)((longlong)DAT_0015e898 * (longlong)iVar14 >> 0x25) - (iVar14 >> 0x1f);
      *(int *)(iVar15 + 0x18) = iVar14;
      *(int *)(iVar15 + 0x14) = iVar14;
      *(int *)(iVar15 + 0xd0) = iVar14;
      iVar14 = *(int *)(iVar15 + 0x20) * iVar9;
      iVar14 = (int)((longlong)iVar19 * (longlong)iVar14 >> 0x25) - (iVar14 >> 0x1f);
      *(int *)(iVar15 + 0x20) = iVar14;
      *(int *)(iVar15 + 0x1c) = iVar14;
      iVar14 = *(short *)(iVar15 + 0x68) * iVar9;
      *(short *)(iVar15 + 0x68) =
           (short)(int)((longlong)iVar19 * (longlong)iVar14 >> 0x25) - (short)(iVar14 >> 0x1f);
      iVar14 = *(short *)(iVar15 + 0x6e) * iVar9;
      *(short *)(iVar15 + 0x6e) =
           (short)(int)((longlong)iVar19 * (longlong)iVar14 >> 0x25) - (short)(iVar14 >> 0x1f);
      iVar14 = *(short *)(iVar15 + 0x74) * iVar9;
      *(short *)(iVar15 + 0x74) =
           (short)(int)((longlong)iVar19 * (longlong)iVar14 >> 0x25) - (short)(iVar14 >> 0x1f);
      iVar9 = *(short *)(iVar15 + 0x7a) * iVar9;
      *(short *)(iVar15 + 0x7a) =
           (short)(int)((longlong)iVar19 * (longlong)iVar9 >> 0x25) - (short)(iVar9 >> 0x1f);
    }
    *(undefined2 *)(iVar15 + 0x80) = 0;
    sVar3 = func_0xfff890f8(0,*(undefined4 *)(iVar15 + 4));
    *(short *)(iVar15 + 0x80) = *(short *)(iVar15 + 0x80) + sVar3;
    *(undefined2 *)(iVar15 + 0x86) = *(undefined2 *)(iVar6 + 0x50);
    sVar3 = func_0xfff89148(0,*(undefined4 *)(iVar15 + 4));
    *(short *)(iVar15 + 0x86) = *(short *)(iVar15 + 0x86) + sVar3;
    uVar8 = func_0xfff88678();
    if ((uVar8 & 0x40) == 0) {
      uVar4 = *(undefined2 *)(iVar6 + 0x70);
    }
    else {
      uVar4 = 100;
    }
    *(undefined2 *)(iVar15 + 200) = uVar4;
    uVar2 = func_0xfff891e0(0,*(undefined4 *)(iVar15 + 4));
    *(undefined *)(iVar15 + 0xf) = uVar2;
    uVar4 = func_0xfff892c8(0,*(undefined4 *)(iVar15 + 4));
    uVar8 = 0;
    *(undefined2 *)(iVar15 + 0x10) = uVar4;
    puVar18 = puVar17;
    do {
      *(undefined2 *)(puVar18 + 0x21) = *(undefined2 *)(iVar6 + uVar8 * 2 + 0x108);
      sVar3 = func_0xfff893b8(0,*(undefined4 *)(iVar15 + 4),uVar8 & 0xff);
      uVar8 = uVar8 + 1;
      *(short *)(puVar18 + 0x21) = *(short *)(puVar18 + 0x21) + sVar3;
      puVar18 = (uint *)((int)puVar18 + 6);
    } while ((int)uVar8 < 8);
    uVar8 = 0;
    do {
      uVar4 = func_0xfff894c0(0,*(undefined4 *)(iVar15 + 4),uVar8 & 0xff);
      iVar19 = uVar8 * 2;
      uVar8 = uVar8 + 1;
      *(undefined2 *)((int)puVar17 + iVar19 + 0xb4) = uVar4;
    } while ((int)uVar8 < 6);
    uVar8 = 0;
    iVar19 = 0;
    do {
      iVar9 = func_0xfff66c40(*(undefined2 *)(iVar6 + iVar19 * 2 + 0x54));
      if ((iVar9 != 0) &&
         (((iVar19 < 4 && (*(byte *)(iVar7 + iVar19 + 0x3d) <= *(byte *)(iVar15 + 0xe))) ||
          (3 < iVar19)))) {
        *(undefined2 *)((int)puVar17 + uVar8 * 6 + 0x1c) =
             *(undefined2 *)(iVar6 + iVar19 * 2 + 0x54);
        if (*(int *)(iVar15 + 0x1c) < (int)*(short *)(iVar9 + 2)) {
          *(undefined *)((int)puVar17 + uVar8 * 6 + 0x1e) = 1;
        }
        else {
          *(undefined *)((int)puVar17 + uVar8 * 6 + 0x1e) = 0;
        }
        *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20) = (ushort)*(byte *)(iVar9 + 0x13);
        *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20) =
             *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20) | (ushort)*(byte *)(iVar9 + 0x12) << 8;
        uVar5 = *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20);
        if (*(int *)(iVar9 + 0x10) < 0) {
          uVar5 = uVar5 & 0xff7f;
        }
        else {
          uVar5 = uVar5 | 0x80;
        }
        *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20) = uVar5;
        uVar8 = uVar8 + 1 & 0xff;
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < 7);
    iVar19 = func_0xfff66c40(*(undefined2 *)(iVar7 + 0x2e));
    if (iVar19 != 0) {
      iVar13 = uVar8 * 6;
      *(undefined2 *)((int)puVar17 + iVar13 + 0x1c) = *(undefined2 *)(iVar7 + 0x2e);
      iVar14 = *(int *)(iVar15 + 0x1c);
      iVar9 = iVar14;
      if (*(short *)(iVar19 + 2) <= iVar14) {
        iVar9 = 0;
      }
      uVar2 = (undefined)iVar9;
      if (iVar14 < *(short *)(iVar19 + 2)) {
        uVar2 = 1;
      }
      *(undefined *)((int)puVar17 + iVar13 + 0x1e) = uVar2;
      iVar9 = iVar15 + 0x28;
      *(ushort *)(iVar9 + iVar13) = (ushort)*(byte *)(iVar19 + 0x13);
      *(ushort *)(iVar9 + iVar13) =
           *(ushort *)(iVar9 + iVar13) | (ushort)*(byte *)(iVar19 + 0x12) << 8;
      if (*(int *)(iVar19 + 0x10) < 0) {
        uVar5 = *(ushort *)(iVar9 + iVar13) & 0xff7f;
      }
      else {
        uVar5 = *(ushort *)(iVar9 + iVar13) | 0x80;
      }
      *(ushort *)(iVar9 + iVar13) = uVar5;
      uVar8 = uVar8 + 1 & 0xff;
    }
    if (uVar8 < 7) {
      iVar19 = uVar8 * 6 + (int)puVar17;
      do {
        *(undefined *)(iVar19 + 0x1e) = 1;
        uVar8 = uVar8 + 1;
        *(undefined2 *)(iVar19 + 0x1c) = 0xffff;
        iVar19 = iVar19 + 6;
      } while ((int)uVar8 < 7);
    }
    iVar19 = 0;
    *(uint *)(iVar15 + 0xd4) = (uint)*(byte *)(iVar7 + 0x26);
    *(undefined *)(iVar15 + 0x60) = 0xff;
    *(undefined *)(iVar15 + 0x61) = 0;
    *(undefined *)(iVar15 + 100) = 0xff;
    *(undefined *)(iVar15 + 0x65) = 0;
    do {
      iVar7 = iVar19 * 2;
      iVar9 = iVar19 * 2;
      iVar19 = iVar19 + 1;
      *(undefined2 *)((int)puVar17 + iVar9 + 0x46) = *(undefined2 *)(iVar6 + iVar7 + 0x22);
    } while (iVar19 < 4);
    *(undefined *)(iVar15 + 0xcc) = 0;
  }
  else {                                    // this should be the operations for the enemy digimon
    uVar8 = func_0xfff88678();
    if ((uVar8 & 0x40) == 0) {
      puVar10 = (ushort *)func_0xfff66a2c(*(undefined4 *)(iVar15 + 4));
      piVar1 = DAT_0015e890;
      *puVar17 = (uint)*puVar10;
      if (*(char *)(*piVar1 + 0x5755) == '\x01') {
        uVar16 = (uint)*puVar10;
        uVar8 = func_0xfff89b14(uVar16);
        if (uVar16 == uVar8) {
          func_0xfff66f50(uVar16);
        }
      }
      else {
        func_0xfff66f50(*puVar10);
      }
      *(undefined *)(iVar15 + 0xd) = *(undefined *)((int)puVar10 + 3);      // set digimon species indicator
      *(undefined *)(iVar15 + 0xe) = *(undefined *)(puVar10 + 1);           // set digimon level
      uVar12 = *(undefined4 *)(puVar10 + 2);                                // set uVar12 to digimon's HP
      *(undefined4 *)(iVar15 + 0x18) = uVar12;                              // write max hp
      *(undefined4 *)(iVar15 + 0x14) = uVar12;                              // write current hp (same as max)
      uVar5 = puVar10[4];                       
      *(int *)(iVar15 + 0x20) = (int)(short)uVar5;                          // write max mana (for enemy digimon it's FF FF)
      *(int *)(iVar15 + 0x1c) = (int)(short)uVar5;                          // write current mana (for enemy digimon it's FF FF)
      *(ushort *)(iVar15 + 0x68) = puVar10[5];                              // write digimon atk
      sVar3 = func_0xfff88dd8(1,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x68) = *(short *)(iVar15 + 0x68) + sVar3;
      *(ushort *)(iVar15 + 0x6e) = puVar10[6];                              // write digimon def
      sVar3 = func_0xfff88ea0(1,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x6e) = *(short *)(iVar15 + 0x6e) + sVar3;
      *(ushort *)(iVar15 + 0x74) = puVar10[7];                              // write digimon spirit
      sVar3 = func_0xfff88f68(1,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x74) = *(short *)(iVar15 + 0x74) + sVar3;
      *(ushort *)(iVar15 + 0x7a) = puVar10[8];                              // write digimon speed
      sVar3 = func_0xfff89030(1,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x7a) = *(short *)(iVar15 + 0x7a) + sVar3;
      if (*(short *)(iVar15 + 0x7a) < 100) {
        iVar6 = func_0xfffb5fa4(0xb);
      }
      else {
        iVar6 = func_0xfffb5fa4(5);
      }
      iVar6 = (int)*(short *)(iVar15 + 0x7a) * (iVar6 + 100);
      *(short *)(iVar15 + 0x7a) =
           (short)(int)((longlong)DAT_0015e898 * (longlong)iVar6 >> 0x25) - (short)(iVar6 >> 0x1f);
      if (*(short *)(iVar15 + 0x7a) < 1) {
        *(undefined2 *)(iVar15 + 0x7a) = 1;
      }
      *(undefined2 *)(iVar15 + 0x80) = 0;
      sVar3 = func_0xfff890f8(1,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x80) = *(short *)(iVar15 + 0x80) + sVar3;
      *(ushort *)(iVar15 + 0x86) = puVar10[9];                              // this is one of the unknown values; checking what the function below does should hint us towards what this value actually means
      sVar3 = func_0xfff89148(1,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x86) = *(short *)(iVar15 + 0x86) + sVar3;
      sVar3 = func_0xfffb5f68(0x28);
      *(short *)(iVar15 + 200) = sVar3 + 0x32;
      uVar2 = func_0xfff891e0(1,*(undefined4 *)(iVar15 + 4));
      *(undefined *)(iVar15 + 0xf) = uVar2;
      uVar4 = func_0xfff892c8(1,*(undefined4 *)(iVar15 + 4));
      *(undefined2 *)(iVar15 + 0x10) = uVar4;
      uVar8 = 0;
      puVar18 = puVar17;
      do {
        *(ushort *)(puVar18 + 0x21) = puVar10[uVar8 + 10];
        sVar3 = func_0xfff893b8(1,*(undefined4 *)(iVar15 + 4),uVar8 & 0xff);
        uVar8 = uVar8 + 1;
        *(short *)(puVar18 + 0x21) = *(short *)(puVar18 + 0x21) + sVar3;
        puVar18 = (uint *)((int)puVar18 + 6);
      } while ((int)uVar8 < 8);                                             // set values for element resistances
      uVar8 = 0;
      do {
        uVar4 = func_0xfff894c0(1,*(undefined4 *)(iVar15 + 4),uVar8 & 0xff);
        iVar6 = uVar8 * 2;
        uVar8 = uVar8 + 1;
        *(undefined2 *)((int)puVar17 + iVar6 + 0xb4) = uVar4;
      } while ((int)uVar8 < 6);
      iVar6 = 0;
      puVar18 = puVar17;
      do {
        *(undefined *)((int)puVar18 + 0x1e) = 1;
        if (puVar10[iVar6 + 0x17] != 0xffff && puVar10[iVar6 + 0x17] != 0xffffffff) {
          iVar7 = func_0xfff66c40();
          *(ushort *)(puVar18 + 7) = puVar10[iVar6 + 0x17];
          *(undefined *)((int)puVar18 + 0x1e) = 0;
          *(ushort *)(puVar18 + 8) = (ushort)*(byte *)(iVar7 + 0x13);
          *(ushort *)(puVar18 + 8) = *(ushort *)(puVar18 + 8) | (ushort)*(byte *)(iVar7 + 0x12) << 8
          ;
          if (*(int *)(iVar7 + 0x10) < 0) {
            *(ushort *)(puVar18 + 8) = *(ushort *)(puVar18 + 8) & 0xff7f;
          }
          else {
            *(ushort *)(puVar18 + 8) = *(ushort *)(puVar18 + 8) | 0x80;
          }
        }
        iVar6 = iVar6 + 1;
        puVar18 = (uint *)((int)puVar18 + 6);
      } while (iVar6 < 5);
      *(undefined *)(iVar15 + 0x60) = 0xff;
      iVar6 = 0;
      *(undefined *)(iVar15 + 0x61) = 0;
      *(undefined *)(iVar15 + 100) = 0xff;
      *(undefined *)(iVar15 + 0x65) = 0;
      *(uint *)(iVar15 + 0xd4) = (uint)*(byte *)(puVar10 + 0x12);
      do {
        iVar19 = iVar6 + 0x13;
        iVar7 = iVar6 * 2;
        iVar6 = iVar6 + 1;
        *(ushort *)((int)puVar17 + iVar7 + 0x46) = puVar10[iVar19];
      } while (iVar6 < 4);
      *(undefined *)(iVar15 + 0xcc) = 0;
    }
    else {
      iVar7 = func_0xfff87c54((int)((param_1 - 6) * 0x1000000) >> 0x18);
      iVar19 = func_0xfff66998(*(undefined4 *)(iVar7 + 4));
      *puVar17 = *(uint *)(iVar7 + 4);
      *(undefined *)(iVar15 + 0xd) = *(undefined *)(iVar7 + 0x1a);
      *(char *)(iVar15 + 0xe) = (char)*(undefined2 *)(iVar7 + 0x76);
      *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar7 + 0x3c);
      *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar7 + 0x40);
      *(int *)(iVar15 + 0x1c) = (int)*(short *)(iVar7 + 0x44);
      *(int *)(iVar15 + 0x20) = (int)*(short *)(iVar7 + 0x46);
      *(undefined2 *)(iVar15 + 0x68) = *(undefined2 *)(iVar7 + 0x48);
      sVar3 = func_0xfff88dd8(2,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x68) = *(short *)(iVar15 + 0x68) + sVar3;
      *(undefined2 *)(iVar15 + 0x6e) = *(undefined2 *)(iVar7 + 0x4a);
      sVar3 = func_0xfff88ea0(2,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x6e) = *(short *)(iVar15 + 0x6e) + sVar3;
      *(undefined2 *)(iVar15 + 0x74) = *(undefined2 *)(iVar7 + 0x4c);
      sVar3 = func_0xfff88f68(2,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x74) = *(short *)(iVar15 + 0x74) + sVar3;
      *(undefined2 *)(iVar15 + 0x7a) = *(undefined2 *)(iVar7 + 0x4e);
      sVar3 = func_0xfff89030(2,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x7a) = *(short *)(iVar15 + 0x7a) + sVar3;
      iVar9 = func_0xfff87e2c(1);
      iVar6 = DAT_0015e898;
      iVar14 = *(int *)(DAT_0015e894 + iVar9 * 4);
      iVar9 = *(int *)(iVar15 + 0x18) * iVar14;
      iVar9 = (int)((longlong)DAT_0015e898 * (longlong)iVar9 >> 0x25) - (iVar9 >> 0x1f);
      *(int *)(iVar15 + 0x18) = iVar9;
      *(int *)(iVar15 + 0x14) = iVar9;
      iVar9 = *(int *)(iVar15 + 0x20) * iVar14;
      iVar9 = (int)((longlong)iVar6 * (longlong)iVar9 >> 0x25) - (iVar9 >> 0x1f);
      *(int *)(iVar15 + 0x20) = iVar9;
      *(int *)(iVar15 + 0x1c) = iVar9;
      iVar9 = *(short *)(iVar15 + 0x68) * iVar14;
      *(short *)(iVar15 + 0x68) =
           (short)(int)((longlong)iVar6 * (longlong)iVar9 >> 0x25) - (short)(iVar9 >> 0x1f);
      iVar9 = *(short *)(iVar15 + 0x6e) * iVar14;
      *(short *)(iVar15 + 0x6e) =
           (short)(int)((longlong)iVar6 * (longlong)iVar9 >> 0x25) - (short)(iVar9 >> 0x1f);
      iVar9 = *(short *)(iVar15 + 0x74) * iVar14;
      *(short *)(iVar15 + 0x74) =
           (short)(int)((longlong)iVar6 * (longlong)iVar9 >> 0x25) - (short)(iVar9 >> 0x1f);
      iVar14 = *(short *)(iVar15 + 0x7a) * iVar14;
      *(short *)(iVar15 + 0x7a) =
           (short)(int)((longlong)iVar6 * (longlong)iVar14 >> 0x25) - (short)(iVar14 >> 0x1f);
      *(undefined2 *)(iVar15 + 0x80) = 0;
      sVar3 = func_0xfff890f8(2,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x80) = *(short *)(iVar15 + 0x80) + sVar3;
      *(undefined2 *)(iVar15 + 0x86) = *(undefined2 *)(iVar7 + 0x50);
      sVar3 = func_0xfff89148(2,*(undefined4 *)(iVar15 + 4));
      *(short *)(iVar15 + 0x86) = *(short *)(iVar15 + 0x86) + sVar3;
      uVar8 = func_0xfff88678();
      if ((uVar8 & 0x40) == 0) {
        uVar4 = *(undefined2 *)(iVar7 + 0x70);
      }
      else {
        uVar4 = 100;
      }
      *(undefined2 *)(iVar15 + 200) = uVar4;
      uVar2 = func_0xfff891e0(2,*(undefined4 *)(iVar15 + 4));
      *(undefined *)(iVar15 + 0xf) = uVar2;
      uVar4 = func_0xfff892c8(2,*(undefined4 *)(iVar15 + 4));
      *(undefined2 *)(iVar15 + 0x10) = uVar4;
      uVar8 = 0;
      puVar18 = puVar17;
      do {
        *(undefined2 *)(puVar18 + 0x21) = *(undefined2 *)(iVar7 + uVar8 * 2 + 0x108);
        sVar3 = func_0xfff893b8(2,*(undefined4 *)(iVar15 + 4),uVar8 & 0xff);
        uVar8 = uVar8 + 1;
        *(short *)(puVar18 + 0x21) = *(short *)(puVar18 + 0x21) + sVar3;
        puVar18 = (uint *)((int)puVar18 + 6);
      } while ((int)uVar8 < 8);
      uVar8 = 0;
      do {
        uVar4 = func_0xfff894c0(2,*(undefined4 *)(iVar15 + 4),uVar8 & 0xff);
        iVar6 = uVar8 * 2;
        uVar8 = uVar8 + 1;
        *(undefined2 *)((int)puVar17 + iVar6 + 0xb4) = uVar4;
      } while ((int)uVar8 < 6);
      uVar8 = 0;
      iVar6 = 0;
      do {
        iVar9 = func_0xfff66c40(*(undefined2 *)(iVar7 + iVar6 * 2 + 0x54));
        if ((iVar9 != 0) &&
           (((iVar6 < 4 && (*(byte *)(iVar19 + iVar6 + 0x3d) <= *(byte *)(iVar15 + 0xe))) ||
            (3 < iVar6)))) {
          *(undefined2 *)((int)puVar17 + uVar8 * 6 + 0x1c) =
               *(undefined2 *)(iVar7 + iVar6 * 2 + 0x54);
          if (*(int *)(iVar15 + 0x1c) < (int)*(short *)(iVar9 + 2)) {
            *(undefined *)((int)puVar17 + uVar8 * 6 + 0x1e) = 1;
          }
          else {
            *(undefined *)((int)puVar17 + uVar8 * 6 + 0x1e) = 0;
          }
          *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20) = (ushort)*(byte *)(iVar9 + 0x13);
          *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20) =
               *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20) | (ushort)*(byte *)(iVar9 + 0x12) << 8;
          uVar5 = *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20);
          if (*(int *)(iVar9 + 0x10) < 0) {
            uVar5 = uVar5 & 0xff7f;
          }
          else {
            uVar5 = uVar5 | 0x80;
          }
          *(ushort *)((int)puVar17 + uVar8 * 6 + 0x20) = uVar5;
          uVar8 = uVar8 + 1 & 0xff;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 7);
      iVar6 = func_0xfff66c40(*(undefined2 *)(iVar19 + 0x2e));
      if (iVar6 != 0) {
        iVar13 = uVar8 * 6;
        *(undefined2 *)((int)puVar17 + iVar13 + 0x1c) = *(undefined2 *)(iVar19 + 0x2e);
        iVar14 = *(int *)(iVar15 + 0x1c);
        iVar9 = iVar14;
        if (*(short *)(iVar6 + 2) <= iVar14) {
          iVar9 = 0;
        }
        uVar2 = (undefined)iVar9;
        if (iVar14 < *(short *)(iVar6 + 2)) {
          uVar2 = 1;
        }
        *(undefined *)((int)puVar17 + iVar13 + 0x1e) = uVar2;
        iVar9 = iVar15 + 0x28;
        *(ushort *)(iVar9 + iVar13) = (ushort)*(byte *)(iVar6 + 0x13);
        *(ushort *)(iVar9 + iVar13) =
             *(ushort *)(iVar9 + iVar13) | (ushort)*(byte *)(iVar6 + 0x12) << 8;
        if (*(int *)(iVar6 + 0x10) < 0) {
          uVar5 = *(ushort *)(iVar9 + iVar13) & 0xff7f;
        }
        else {
          uVar5 = *(ushort *)(iVar9 + iVar13) | 0x80;
        }
        *(ushort *)(iVar9 + iVar13) = uVar5;
        uVar8 = uVar8 + 1 & 0xff;
      }
      if (uVar8 < 7) {
        iVar6 = uVar8 * 6 + (int)puVar17;
        do {
          *(undefined *)(iVar6 + 0x1e) = 1;
          uVar8 = uVar8 + 1;
          *(undefined2 *)(iVar6 + 0x1c) = 0xffff;
          iVar6 = iVar6 + 6;
        } while ((int)uVar8 < 7);
      }
      *(undefined *)(iVar15 + 0x60) = 0xff;
      iVar6 = 0;
      *(undefined *)(iVar15 + 0x61) = 0;
      *(undefined *)(iVar15 + 100) = 0xff;
      *(undefined *)(iVar15 + 0x65) = 0;
      *(uint *)(iVar15 + 0xd4) = (uint)*(byte *)(iVar19 + 0x26);
      do {
        iVar19 = iVar6 * 2;
        iVar9 = iVar6 * 2;
        iVar6 = iVar6 + 1;
        *(undefined2 *)((int)puVar17 + iVar9 + 0x46) = *(undefined2 *)(iVar7 + iVar19 + 0x22);
      } while (iVar6 < 4);
      *(undefined *)(iVar15 + 0xcc) = 0;
    }
  }
  iVar7 = DAT_0015e8a0;
  iVar6 = DAT_0015e89c;
  iVar9 = param_1 * 0xd8 + *DAT_0015e890;
  iVar14 = param_1 * 0xc;
  iVar15 = (int)(char)param_1;
  *(undefined4 *)(DAT_0015e89c + iVar14) = *(undefined4 *)(iVar9 + 0x2c84);
  iVar19 = DAT_0015e8a4;
  *(undefined4 *)(iVar7 + iVar14) = *(undefined4 *)(iVar9 + 0x2c8c);
  *(undefined *)(iVar19 + iVar14) = *(undefined *)(iVar9 + 0x2cd0);
  FUN_0016226c(iVar15,0);
  FUN_0016226c(iVar15,0);
  puVar11 = (undefined2 *)func_0xfff8d54c(iVar15);
  *puVar11 = (short)*(undefined4 *)(iVar6 + iVar14);
  return;
}

