
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0017cdbc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  code cVar4;
  code cVar5;
  sbyte sVar6;
  byte bVar7;
  char cVar8;
  code cVar9;
  short sVar10;
  longlong lVar11;
  longlong lVar12;
  char cVar13;
  byte bVar14;
  undefined uVar15;
  short sVar16;
  short sVar17;
  undefined2 uVar18;
  code *pcVar19;
  code *pcVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  undefined4 uVar29;
  int iVar30;
  byte bVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  code *pcVar35;
  code *pcVar36;
  undefined *puVar37;
  undefined4 *puVar38;
  char cVar39;
  undefined *puVar40;
  char *pcVar41;
  int unaff_r6;
  int iVar42;
  uint unaff_r10;
  int iVar43;
  uint unaff_r11;
  bool bVar44;
  int iStack_3c0;
  int iStack_3bc;
  int iStack_3b8;
  int iStack_3b0;
  uint uStack_3ac;
  int iStack_3a8;
  int iStack_3a0;
  int iStack_394;
  int iStack_390;
  int iStack_38c;
  int iStack_388;
  int iStack_384;
  int iStack_378;
  uint uStack_370;
  int iStack_350;
  int iStack_330;
  uint uStack_328;
  uint uStack_324;
  undefined auStack_2f0 [356];
  undefined auStack_18c [60];
  undefined4 uStack_150;
  short sStack_148;
  ushort uStack_74;
  undefined4 uStack_28;
  
  puVar38 = DAT_0017dd7c;
  uStack_28 = param_4;
  iVar32 = 0;
  DAT_0017dd7c[4] = 0;
  pcVar19 = (code *)(param_1 + 0x3ec6);
  puVar38[2] = 0;
  pcVar20 = (code *)(param_1 + 0x3eb8);
  puVar38[3] = 0;
  puVar37 = (undefined *)(param_1 + 0x3f0c);
  cVar13 = -1;
  iVar42 = 0;
  do {
    pcVar19[iVar32 + 4] = (code)0x0;
    *(undefined2 *)(pcVar19 + iVar32 * 2 + 10) = 0;
    *(undefined2 *)(pcVar19 + iVar32 * 2 + 0x14) = 0;
    *(undefined2 *)(pcVar19 + iVar32 * 2 + 0x1e) = 0;
    iVar34 = 0;
    puVar40 = puVar37;
    do {
      *puVar40 = 0xff;
      iVar34 = iVar34 + 1;
      puVar40[1] = 0xff;
      *(undefined2 *)(puVar40 + 2) = 0;
      *(undefined2 *)(puVar40 + 4) = 0;
      *(undefined2 *)(puVar40 + 0xe) = 0;
      *(undefined2 *)(puVar40 + 0x10) = 0;
      puVar40[6] = 0xff;
      puVar40[10] = 0xff;
      puVar40[0xb] = 0xff;
      *(undefined2 *)(puVar40 + 8) = 0;
      puVar40 = puVar40 + 0x14;
    } while (iVar34 < 0xc);
    puVar37 = puVar37 + 0xf0;
    iVar32 = iVar32 + 1;
  } while (iVar32 < 5);
  *pcVar19 = *pcVar20;
  *(undefined2 *)(param_1 + 0x3ec8) = *(undefined2 *)(param_1 + 0x3ebe);
  do {
    iVar32 = param_1 + iVar42;
    iVar42 = iVar42 + 1;
    if ((int)(char)*pcVar20 == (uint)(byte)FUN_0000687c[iVar32 + 6]) {
      *(undefined *)(iVar32 + 0x6876) = 0;
      FUN_0000687c[iVar32 + 6] = (code)0xff;
    }
  } while (iVar42 < 0xc);
  bVar31 = 0;
  iVar32 = 6;
  do {
    iVar42 = param_1 + iVar32;
    iVar32 = iVar32 + 1;
    bVar31 = bVar31 | *(byte *)(iVar42 + 0x6876);
  } while (iVar32 < 0xb);
  iVar32 = 0;
  bVar14 = 0;
  do {
    iVar42 = param_1 + iVar32;
    iVar32 = iVar32 + 1;
    bVar14 = bVar14 | *(byte *)(iVar42 + 0x6876);
  } while (iVar32 < 5);
  iVar42 = param_1 + 0x2c70;
  iVar32 = (char)*pcVar20 * 0xd8 + iVar42;
  puVar38 = (undefined4 *)(iVar32 + 8);
  uVar21 = (uint)*(ushort *)(param_1 + 0x3ebe);
  if (uVar21 == DAT_0017dd80) {
    uVar22 = func_0xfff89b14(*puVar38);
    uVar21 = FUN_0017c618(param_1,uVar22,0);
    if ((uVar21 & 1) != 0) {
      iVar42 = 0;
      *(short *)(param_1 + 0x3ebe) = (short)DAT_0017dd80;
      do {
        uVar23 = FUN_0015cc5c(0x100);
        uVar24 = FUN_0015cc5c(0x100);
        iVar42 = iVar42 + 1;
        uVar18 = *(undefined2 *)((int)puVar38 + (uVar23 & 7) * 6 + 0x84);
        *(undefined2 *)((int)puVar38 + (uVar23 & 7) * 6 + 0x84) =
             *(undefined2 *)((int)puVar38 + (uVar24 & 7) * 6 + 0x84);
        *(undefined2 *)((int)puVar38 + (uVar24 & 7) * 6 + 0x84) = uVar18;
      } while (iVar42 < 0x10);
    }
    if ((uVar21 & 2) != 0) {
      sVar17 = *(short *)(iVar32 + 0x68);
      *(short *)(iVar32 + 0x68) =
           sVar17 + ((short)(int)((longlong)DAT_0017dd84 * (longlong)(int)sVar17 >> 0x22) -
                    (sVar17 >> 0xf));
    }
    if ((uVar21 & 4) != 0) {
      sVar17 = *(short *)(iVar32 + 0x6e);
      *(short *)(iVar32 + 0x6e) =
           sVar17 + ((short)(int)((longlong)DAT_0017dd84 * (longlong)(int)sVar17 >> 0x22) -
                    (sVar17 >> 0xf));
    }
    if ((uVar21 & 8) != 0) {
      sVar17 = *(short *)(iVar32 + 0x74);
      *(short *)(iVar32 + 0x74) =
           sVar17 + ((short)(int)((longlong)DAT_0017dd84 * (longlong)(int)sVar17 >> 0x22) -
                    (sVar17 >> 0xf));
    }
    *(short *)(param_1 + 0x3ebe) = (short)DAT_0017dd80;
    *(undefined2 *)(param_1 + 0x3ec8) = *(undefined2 *)(param_1 + 0x3ebe);
    return;
  }
  if (uVar21 == DAT_0017dd80 + 7) {
    if (5 < param_2) {
      *(undefined *)(param_1 + 0x3f0d) = 7;
      return;
    }
    uVar21 = func_0xfff88678();
    if ((uVar21 & 5) != 0) {
      *(undefined *)(param_1 + 0x3f0d) = 8;
      return;
    }
    iVar32 = FUN_0017faa8(param_1,param_2);
    if (iVar32 != 1) {
      *(undefined *)(param_1 + 0x3f0d) = 8;
      return;
    }
    *(undefined *)(param_1 + 0x3f0d) = 7;
    return;
  }
  if (uVar21 == DAT_0017dd80 - 1) {
    uVar21 = func_0xfff88678();
    if ((uVar21 & 0x40) == 0) {
      iVar32 = 0;
      do {
        iVar42 = param_1 + iVar32;
        if (FUN_0000687c[iVar42 + 6] == (code)0xff) {
          *(undefined *)(iVar42 + 0x6876) = *(undefined *)(param_1 + 0x3ec3);
          FUN_0000687c[iVar42 + 6] = *pcVar20;
          return;
        }
        iVar32 = iVar32 + 1;
      } while (iVar32 < 5);
      return;
    }
    if (5 < param_2) {
      iVar32 = 6;
      do {
        iVar42 = param_1 + iVar32;
        if (FUN_0000687c[iVar42 + 6] == (code)0xff) {
          *(undefined *)(iVar42 + 0x6876) = *(undefined *)(param_1 + 0x3ec3);
          FUN_0000687c[iVar42 + 6] = *pcVar20;
          return;
        }
        iVar32 = iVar32 + 1;
      } while (iVar32 < 0xb);
      return;
    }
    iVar32 = 0;
    do {
      iVar42 = param_1 + iVar32;
      if (FUN_0000687c[iVar42 + 6] == (code)0xff) {
        *(undefined *)(iVar42 + 0x6876) = *(undefined *)(param_1 + 0x3ec3);
        FUN_0000687c[iVar42 + 6] = *pcVar20;
        return;
      }
      iVar32 = iVar32 + 1;
    } while (iVar32 < 5);
    return;
  }
  if (uVar21 == DAT_0017dd80 + 1) {
    if (5 < param_2) {
      param_1 = param_1 + 0x3180;
      iVar32 = 6;
      do {
        iVar32 = iVar32 + 1;
        if (*(int *)(param_1 + 0x14) != 0) {
          *(undefined4 *)(param_1 + 0x14) = 0;
        }
        param_1 = param_1 + 0xd8;
      } while (iVar32 < 0xb);
      return;
    }
    iVar32 = 0;
    do {
      iVar32 = iVar32 + 1;
      if (*(int *)(iVar42 + 0x14) != 0) {
        *(undefined4 *)(iVar42 + 0x14) = 0;
      }
      iVar42 = iVar42 + 0xd8;
    } while (iVar32 < 5);
    return;
  }
  if ((DAT_0017dd80 + 2 <= uVar21) && (uVar21 <= DAT_0017dd80 + 6)) {
    return;
  }
  if ((*(ushort *)(param_1 + 0x3ebe) & 0x8000) != 0) {
    uVar21 = uVar21 & 0xffff7fff;
    iStack_350 = param_1 + 0x3f0c;
    iStack_384 = 0;
    do {
      if (pcVar20[iStack_384 + 1] == (code)0x0) break;
      uVar23 = 0;
      pcVar19[iStack_384 + 4] = pcVar20[iStack_384 + 1];
      iVar42 = 0;
      iVar32 = DAT_0017f44c - 0x10000;
      do {
        iVar34 = (int)*(char *)(param_1 + iVar42 + 0x386c);
        if ((iVar34 != iVar32) &&
           (puVar37 = (undefined *)(iVar34 * 0xd8 + param_1 + 0x2c70),
           (puVar37[1] & (byte)pcVar20[iStack_384 + 1]) != 0)) {
          iVar25 = iStack_350 + uVar23 * 0x14;
          *(undefined *)(iStack_350 + uVar23 * 0x14) = *puVar37;
          *(undefined2 *)(iVar25 + 2) = 0;
          *(undefined2 *)(iVar25 + 4) = 0;
          *(undefined2 *)(iVar25 + 0xe) = 0;
          *(undefined *)(iVar25 + 10) = 0xff;
          FUN_0017fd08(puVar37 + 8,auStack_18c);
          iVar34 = func_0xfff88900(uVar21,auStack_18c);
          if (iVar34 == 1) {
            uVar24 = func_0xfff88b0c(uVar21);
            if ((uVar24 & 2) != 0) {
              uVar18 = func_0xfff88ba4(uVar21,*(undefined4 *)(puVar37 + 0x20));
              *(undefined2 *)(iVar25 + 4) = uVar18;
              sStack_148 = (short)*(undefined4 *)(puVar37 + 0x1c);
            }
            if (((uVar24 & 1) != 0) || ((uVar24 & 8) != 0)) {
              uVar18 = func_0xfff88ba4(uVar21,*(undefined4 *)(puVar37 + 0x18));
              *(undefined2 *)(iVar25 + 2) = uVar18;
              uStack_150 = *(undefined4 *)(puVar37 + 0x14);
            }
            cVar13 = puVar37[0x60];
            FUN_0017fdc4(puVar37 + 8,auStack_18c);
            if ((cVar13 != -1) && (uStack_74 == DAT_0017f44c)) {
              *(char *)(iVar25 + 10) = cVar13;
            }
            if (((uVar24 & 4) != 0) && (cVar13 == '\x02')) {
              *(undefined *)(iVar25 + 10) = 2;
            }
            *(undefined *)(iVar25 + 1) = 3;
          }
          else {
            *(undefined *)(iVar25 + 1) = 4;
          }
          FUN_0017feb8(puVar37 + 8,iVar25);
          uVar23 = uVar23 + 1 & 0xff;
        }
        iVar42 = iVar42 + 1;
      } while (iVar42 < 3);
      iStack_384 = iStack_384 + 1;
      iStack_350 = iStack_350 + 0xf0;
    } while (iStack_384 < 5);
    FUN_0017fe18(param_1,uVar21);
    return;
  }
  bVar1 = 5 < (char)*pcVar20;
  if (0 < *(int *)(iVar32 + 0x20)) {
    iVar42 = func_0xfff66c40();
    iVar42 = FUN_0017fbec(param_1,(int)(char)*pcVar20,(int)*(short *)(iVar42 + 2));
    iVar34 = 0;
    *(int *)(iVar32 + 0x1c) = *(int *)(iVar32 + 0x1c) - iVar42;
    iVar42 = iVar32 + 8;
    do {
      if (*(short *)(iVar42 + 0x1c) != -1) {
        iVar25 = func_0xfff66c40(*(short *)(iVar42 + 0x1c));
        if (*(int *)(iVar32 + 0x1c) < (int)*(short *)(iVar25 + 2)) {
          *(undefined *)(iVar42 + 0x1e) = 1;
        }
        else {
          *(undefined *)(iVar42 + 0x1e) = 0;
        }
      }
      iVar42 = iVar42 + 6;
      iVar34 = iVar34 + 1;
    } while (iVar34 < 7);
  }
  iVar42 = func_0xfff66c40(*(undefined2 *)(param_1 + 0x3ebe));
  puVar38 = DAT_0017dd7c;
  DAT_0017dd7c[4] = 0;
  iVar34 = *(int *)(iVar42 + 0x10);
  if (1 < (uint)((((-((iVar34 << 3) >> 0x1f) - ((iVar34 << 4) >> 0x1f)) - ((iVar34 << 5) >> 0x1f)) -
                 ((iVar34 << 6) >> 0x1f)) - ((iVar34 << 7) >> 0x1f))) {
    puVar38[4] = 1;
  }
  puVar38 = DAT_0017dd7c;
  if (*(char *)(iVar42 + 5) != '\0') {
    iVar34 = (int)*(short *)(iVar32 + 0x78) +
             (int)*(short *)(iVar32 + 0x74) + (int)*(short *)(iVar32 + 0x76);
    if (bVar1) {
      bVar31 = *(byte *)(param_1 + 0x3eb9);
      if ((bVar31 & 0x40) == 0) {
        iStack_3a8 = 3;
      }
      else {
        iStack_3a8 = 6;
      }
    }
    else {
      bVar31 = *(byte *)(param_1 + 0x3eb9);
      if ((bVar31 & 0x40) == 0) {
        iStack_3a8 = 6;
      }
      else {
        iStack_3a8 = 3;
      }
    }
    uStack_3ac = 0;
    iStack_388 = 0;
    *(byte *)(param_1 + 0x3eca) = bVar31;
    if (iStack_3a8 != 0) {
      do {
        if (iStack_3a8 == 3) {
          cVar39 = *(char *)(param_1 + iStack_388 + 0x386c);
        }
        else {
          cVar39 = *(char *)(param_1 + iStack_388 + 0x3872);
        }
        iVar25 = (int)cVar39;
        if (iVar25 != -1) {
          iVar27 = param_1 + 0x2c70 + iVar25 * 0xd8;
          cVar39 = *(char *)(param_1 + 0x2c70 + iVar25 * 0xd8);
          if ((cVar39 != -1) && ((*(byte *)(param_1 + 0x3eb9) & *(byte *)(iVar27 + 1)) != 0)) {
            bVar1 = false;
            if (*(char *)(iVar42 + 6) == '\x12') {
              if (*(char *)(iVar27 + 0x60) == '\x02') {
                bVar1 = true;
              }
            }
            else if ((0 < *(int *)(iVar27 + 0x14)) || (*(int *)(iVar27 + 0x18) < 0)) {
              bVar1 = true;
            }
            if (bVar1) {
              iVar28 = 0;
              *(char *)(param_1 + 0x3f0c + uStack_3ac * 0x14) = cVar39;
              iVar43 = param_1 + 0x3f0c + uStack_3ac * 0x14;
              *(undefined2 *)(iVar43 + 2) = 0;
              *(undefined2 *)(iVar43 + 4) = 0;
              *(undefined2 *)(iVar43 + 0xe) = 0;
              *(undefined *)(iVar43 + 10) = 0xff;
              iVar33 = (int)*(short *)(iVar27 + 0x78) +
                       (int)*(short *)(iVar27 + 0x74) + (int)*(short *)(iVar27 + 0x76);
              do {
                uVar21 = (uint)*(byte *)(iVar42 + iVar28 * 4 + 6);
                if ((((uVar21 < 4) || (9 < uVar21)) && ((uVar21 < 0x15 || (0x1c < uVar21)))) &&
                   (uVar21 != 0xf)) {
                  if ((uVar21 < 10) || (0xe < uVar21)) {
                    if (uVar21 == 0x10) {
                      FUN_0017fd08(iVar32 + 8,auStack_18c);
                      FUN_0017fd08(iVar27 + 8,auStack_2f0);
                      if (0 < *(int *)(iVar32 + 0x20)) {
                        sVar17 = FUN_0017fbec(param_1,(int)(char)*pcVar20,
                                              (int)*(short *)(iVar42 + 2));
                        sStack_148 = sStack_148 + sVar17;
                      }
                      uVar18 = func_0xfff88788(*(undefined2 *)(param_1 + 0x3ebe),auStack_18c,
                                               auStack_2f0);
                      if (*(char *)(iVar27 + 0x60) == '\x02') {
                        *(undefined *)(iVar43 + 1) = 4;
                      }
                      else {
                        *(undefined *)(iVar43 + 1) = 3;
                        *(undefined2 *)(iVar43 + 2) = uVar18;
                      }
                    }
                    else if (uVar21 == 0x11) {
                      FUN_0017fd08(iVar32 + 8,auStack_18c);
                      FUN_0017fd08(iVar27 + 8,auStack_2f0);
                      if (0 < *(int *)(iVar32 + 0x20)) {
                        sVar17 = FUN_0017fbec(param_1,(int)(char)*pcVar20,
                                              (int)*(short *)(iVar42 + 2));
                        sStack_148 = sStack_148 + sVar17;
                      }
                      uVar18 = func_0xfff88788(*(undefined2 *)(param_1 + 0x3ebe),auStack_18c,
                                               auStack_2f0);
                      if (*(char *)(iVar27 + 0x60) == '\x02') {
                        *(undefined *)(iVar43 + 1) = 4;
                      }
                      else {
                        *(undefined *)(iVar43 + 1) = 3;
                        *(undefined2 *)(iVar43 + 4) = *(undefined2 *)(iVar42 + 2);
                        *(undefined2 *)(iVar43 + 0xe) = uVar18;
                      }
                    }
                    else if (uVar21 == 0x12) {
                      if (*(char *)(iVar27 + 0x60) == '\x02') {
                        *(undefined *)(iVar43 + 10) = 2;
                        *(undefined *)(iVar43 + 1) = 3;
                        *(undefined *)(iVar27 + 0x60) = 0xff;
                      }
                      else {
                        *(undefined *)(iVar43 + 1) = 4;
                      }
                    }
                    else if (uVar21 == 0x13) {
                      if (*(char *)(iVar27 + 0x60) == '\0') {
                        *(undefined *)(iVar43 + 10) = 0;
                        *(undefined *)(iVar43 + 1) = 3;
                      }
                      else {
                        *(undefined *)(iVar43 + 1) = 4;
                      }
                    }
                    else if (uVar21 == 0x14) {
                      cVar39 = *(char *)(iVar27 + 0x60);
                      if (cVar39 == -1 || cVar39 == '\x02') {
                        if (*(char *)(iVar43 + 1) == -1) {
                          *(undefined *)(iVar43 + 1) = 4;
                        }
                      }
                      else {
                        *(char *)(iVar43 + 10) = cVar39;
                        *(undefined *)(iVar43 + 1) = 3;
                      }
                    }
                  }
                  else {
                    bVar1 = false;
                    if (uVar21 == 0xd) {
                      cVar13 = '\x03';
                      iVar30 = FUN_0017fb98(param_1,iVar25,0x1e);
                      if ((iVar30 == 1) || (iVar30 = FUN_0017fb98(param_1,iVar25,0x31), iVar30 == 1)
                         ) {
                        unaff_r10 = 0;
                        bVar1 = true;
                      }
                      else {
                        unaff_r10 = (uint)*(ushort *)(iVar27 + 0xc2);
                      }
                      if (*(char *)(iVar27 + 0x60) != -1 && *(char *)(iVar27 + 0x60) != '\x03') {
                        unaff_r10 = 0;
                        bVar1 = true;
                      }
                    }
                    else if (uVar21 == 0xb) {
                      cVar13 = '\x01';
                      iVar30 = FUN_0017fb98(param_1,iVar25,0x1f);
                      if ((iVar30 == 1) || (iVar30 = FUN_0017fb98(param_1,iVar25,0x31), iVar30 == 1)
                         ) {
                        unaff_r10 = 0;
                        bVar1 = true;
                      }
                      else {
                        unaff_r10 = (uint)*(ushort *)(iVar27 + 0xbe);
                      }
                      if (*(char *)(iVar27 + 0x60) != -1 && *(char *)(iVar27 + 0x60) != '\x01') {
                        unaff_r10 = 0;
                        bVar1 = true;
                      }
                    }
                    else if (uVar21 == 0xc) {
                      cVar13 = '\0';
                      iVar30 = FUN_0017fb98(param_1,iVar25,0x1d);
                      if ((iVar30 == 1) || (iVar30 = FUN_0017fb98(param_1,iVar25,0x31), iVar30 == 1)
                         ) {
                        unaff_r10 = 0;
                        bVar1 = true;
                      }
                      else {
                        unaff_r10 = (uint)*(ushort *)(iVar27 + 0xbc);
                      }
                    }
                    else if (uVar21 == 0xe) {
                      cVar13 = '\x04';
                      iVar30 = FUN_0017fb98(param_1,iVar25,0x20);
                      if ((iVar30 == 1) || (iVar30 = FUN_0017fb98(param_1,iVar25,0x31), iVar30 == 1)
                         ) {
                        unaff_r10 = 0;
                        bVar1 = true;
                      }
                      else {
                        unaff_r10 = (uint)*(ushort *)(iVar27 + 0xc4);
                      }
                      if (*(char *)(iVar27 + 0x60) != -1 && *(char *)(iVar27 + 0x60) != '\x04') {
                        unaff_r10 = 0;
                        bVar1 = true;
                      }
                    }
                    else if (uVar21 == 10) {
                      cVar13 = '\x02';
                      iVar30 = FUN_0017fb98(param_1,iVar25,0x31);
                      if (iVar30 == 1) {
                        unaff_r10 = 0;
                        bVar1 = true;
                      }
                      else {
                        unaff_r10 = (uint)*(ushort *)(iVar27 + 0xc0);
                      }
                    }
                    if ((*(byte *)(param_1 + 0x3eb9) & 0x40) == 0) {
                      if (bVar1) {
                        iStack_3b0 = 0;
                      }
                      else {
                        iStack_3b0 = func_0xfff5cb20((iVar34 + (uint)*(byte *)(iVar32 + 0xe) * 5) *
                                                     100,unaff_r10 +
                                                         iVar33 + (uint)*(byte *)(iVar27 + 0xe) * 5)
                        ;
                      }
                    }
                    else {
                      iStack_3b0 = 0x65;
                    }
                    iVar30 = FUN_0015cc5c(100);
                    if ((iVar30 < iStack_3b0) &&
                       (iVar30 = FUN_0015cc5c(1000), iVar30 < *(short *)(iVar42 + iVar28 * 4 + 8)))
                    {
                      *(char *)(iVar43 + 6) = cVar13;
                      uVar15 = FUN_0017fc28(param_1,(int)(char)*pcVar20,
                                            *(undefined *)(iVar42 + 0x14));
                      *(undefined *)(iVar43 + 7) = uVar15;
                      *(undefined *)(iVar43 + 1) = 5;
                      if (cVar13 == '\0') {
                        iVar30 = *(int *)(iVar27 + 0x18) * 10;
                        *(short *)(iVar43 + 8) =
                             -((short)(int)((longlong)DAT_0017f448 * (longlong)iVar30 >> 0x25) -
                              (short)(iVar30 >> 0x1f));
                        if (*(short *)(iVar43 + 8) == 0) {
                          *(undefined2 *)(iVar43 + 8) = 0xffff;
                        }
                      }
                      else if (cVar13 == '\x02') {
                        *(short *)(iVar43 + 2) = -(short)*(undefined4 *)(iVar27 + 0x14);
                      }
                    }
                    else {
                      *(undefined *)(iVar43 + 1) = 6;
                    }
                  }
                }
                else {
                  if (uVar21 == 5) {
                    sVar17 = *(short *)(iVar42 + iVar28 * 4 + 8);
                    sVar16 = sVar17;
                    if (0 < sVar17) {
                      sVar16 = 0;
                    }
                    uVar15 = (undefined)sVar16;
                    if (sVar17 < 1) {
                      uVar15 = 1;
                    }
                    *(undefined *)(iVar43 + 0xb) = uVar15;
                    unaff_r6 = (int)*(short *)(iVar27 + 0x68);
                  }
                  else if (uVar21 == 6) {
                    sVar17 = *(short *)(iVar42 + iVar28 * 4 + 8);
                    sVar16 = sVar17;
                    if (0 < sVar17) {
                      sVar16 = 2;
                    }
                    uVar15 = (undefined)sVar16;
                    if (sVar17 < 1) {
                      uVar15 = 3;
                    }
                    *(undefined *)(iVar43 + 0xb) = uVar15;
                    unaff_r6 = (int)*(short *)(iVar27 + 0x6e);
                  }
                  else if (uVar21 == 7) {
                    sVar17 = *(short *)(iVar42 + iVar28 * 4 + 8);
                    sVar16 = sVar17;
                    if (0 < sVar17) {
                      sVar16 = 4;
                    }
                    uVar15 = (undefined)sVar16;
                    if (sVar17 < 1) {
                      uVar15 = 5;
                    }
                    *(undefined *)(iVar43 + 0xb) = uVar15;
                    unaff_r6 = (int)*(short *)(iVar27 + 0x74);
                  }
                  else if (uVar21 == 8) {
                    sVar17 = *(short *)(iVar42 + iVar28 * 4 + 8);
                    sVar16 = sVar17;
                    if (0 < sVar17) {
                      sVar16 = 6;
                    }
                    uVar15 = (undefined)sVar16;
                    if (sVar17 < 1) {
                      uVar15 = 7;
                    }
                    *(undefined *)(iVar43 + 0xb) = uVar15;
                    unaff_r6 = (int)*(short *)(iVar27 + 0x7a);
                  }
                  else if (uVar21 == 0xf) {
                    sVar17 = *(short *)(iVar42 + iVar28 * 4 + 8);
                    sVar16 = sVar17;
                    if (0 < sVar17) {
                      sVar16 = 0x18;
                    }
                    if (sVar17 < 1) {
                      *(undefined *)(iVar43 + 0xb) = 0x19;
                    }
                    else {
                      *(char *)(iVar43 + 0xb) = (char)sVar16;
                    }
                  }
                  else if ((uVar21 < 0x15) || (0x1c < uVar21)) {
                    if (uVar21 == 9) {
                      *(undefined *)(iVar43 + 0xb) = 0x1a;
                    }
                  }
                  else if (*(short *)(iVar42 + iVar28 * 4 + 8) < 1) {
                    switch(uVar21 - 0x15) {
                    case 0:
                      *(undefined *)(iVar43 + 0xb) = 0xb;
                      break;
                    case 1:
                      *(undefined *)(iVar43 + 0xb) = 0xf;
                      break;
                    case 2:
                      *(undefined *)(iVar43 + 0xb) = 0x13;
                      break;
                    case 3:
                      *(undefined *)(iVar43 + 0xb) = 0x15;
                      break;
                    case 4:
                      *(undefined *)(iVar43 + 0xb) = 9;
                      break;
                    case 5:
                      *(undefined *)(iVar43 + 0xb) = 0x17;
                      break;
                    case 6:
                      *(undefined *)(iVar43 + 0xb) = 0xd;
                      break;
                    case 7:
                      *(undefined *)(iVar43 + 0xb) = 0x11;
                    }
                  }
                  else {
                    switch(uVar21 - 0x15) {
                    case 0:
                      *(undefined *)(iVar43 + 0xb) = 10;
                      break;
                    case 1:
                      *(undefined *)(iVar43 + 0xb) = 0xe;
                      break;
                    case 2:
                      *(undefined *)(iVar43 + 0xb) = 0x12;
                      break;
                    case 3:
                      *(undefined *)(iVar43 + 0xb) = 0x14;
                      break;
                    case 4:
                      *(undefined *)(iVar43 + 0xb) = 8;
                      break;
                    case 5:
                      *(undefined *)(iVar43 + 0xb) = 0x16;
                      break;
                    case 6:
                      *(undefined *)(iVar43 + 0xb) = 0xc;
                      break;
                    case 7:
                      *(undefined *)(iVar43 + 0xb) = 0x10;
                    }
                  }
                  if ((*(byte *)(param_1 + 0x3eb9) & 0x40) == 0) {
                    iStack_3c0 = func_0xfff5cb20((iVar34 + (uint)*(byte *)(iVar32 + 0xe) * 5) * 0x65
                                                 ,iVar33 + (uint)*(byte *)(iVar27 + 0xe) * 5);
                  }
                  else {
                    iStack_3c0 = 0x65;
                  }
                  iVar30 = FUN_0015cc5c(100);
                  if (iVar30 < iStack_3c0) {
                    iVar30 = iVar42 + iVar28 * 4;
                    sVar17 = *(short *)(iVar30 + 8);
                    if (*(char *)(iVar30 + 7) != '\0') {
                      sVar17 = (short)(int)((longlong)DAT_0017dda4 * (longlong)(unaff_r6 * sVar17)
                                           >> 0x25) - (short)(unaff_r6 * sVar17 >> 0x1f);
                    }
                    *(short *)(iVar43 + 0xc) = sVar17;
                    *(undefined *)(iVar43 + 0x12) = *(undefined *)(iVar42 + 0x14);
                    *(undefined *)(iVar43 + 1) = 5;
                  }
                  else {
                    *(undefined *)(iVar43 + 1) = 6;
                  }
                }
                iVar28 = iVar28 + 1;
              } while (iVar28 < 2);
              FUN_0017feb8(iVar27 + 8,iVar43);
              uStack_3ac = uStack_3ac + 1 & 0xff;
            }
          }
        }
        iStack_388 = iStack_388 + 1;
      } while (iStack_388 < iStack_3a8);
      return;
    }
    return;
  }
  DAT_0017dd7c[2] = 1;
  *puVar38 = *(undefined4 *)(iVar32 + 0x14);
  if (*(char *)(param_1 + 0x5755) == '\x01') {
    pcVar41 = (char *)(param_1 + 0x3180);
    iVar34 = 6;
    do {
      if ((*pcVar41 != -1) &&
         (iVar25 = func_0xfff89b14(*(undefined4 *)(pcVar41 + 8)), *(int *)(pcVar41 + 8) == iVar25))
      {
        *DAT_0017dd7c = *(undefined4 *)(pcVar41 + 0x14);
        break;
      }
      pcVar41 = pcVar41 + 0xd8;
      iVar34 = iVar34 + 1;
    } while (iVar34 < 0xc);
  }
  uVar22 = func_0xfff5c320((int)*(short *)(iVar32 + 0x6c) +
                           (int)*(short *)(iVar32 + 0x68) + (int)*(short *)(iVar32 + 0x6a));
  uVar26 = func_0xfff5c320((int)*(short *)(iVar32 + 0x78) +
                           (int)*(short *)(iVar32 + 0x74) + (int)*(short *)(iVar32 + 0x76));
  uVar26 = func_0xfff5c3b0(0x3f400000,uVar26);
  uVar22 = func_0xfff5b798(uVar22,uVar26);
  uVar21 = func_0xfff88678();
  if ((uVar21 & 0x40) != 0) {
    uVar22 = func_0xfff5c3b0(uVar22,DAT_0017dd88);
  }
  bVar2 = *(byte *)(iVar32 + 0xe);
  uVar26 = func_0xfff5c368(bVar2);
  uVar26 = func_0xfff5be70(uVar26,DAT_0017dd8c);
  uVar26 = func_0xfff5b798(0x3f800000,uVar26);
  uVar22 = func_0xfff5c3b0(uVar22,uVar26);
  uVar22 = func_0xfff5be70(uVar22,DAT_0017dd90);
  uVar26 = func_0xfff5c320((int)*(short *)(iVar42 + 8));
  uVar26 = func_0xfff5be70(uVar26,DAT_0017dd94);
  uVar26 = func_0xfff5b798(0x40000000,uVar26);
  uVar22 = func_0xfff5c3b0(uVar22,uVar26);
  sVar17 = *(short *)(iVar32 + 0x10);
  bVar3 = *(byte *)(iVar42 + 0x15);
  uStack_328 = (uint)*(byte *)(iVar32 + 0xf) + (uint)*(byte *)(iVar42 + 0x16) & 0xff;
  sVar16 = *(short *)(iVar32 + 0x80);
  sVar10 = *(short *)(iVar32 + 0x82);
  lVar11 = (longlong)DAT_0017dd84;
  uStack_370 = 0;
  iStack_38c = 0;
  iVar25 = *(byte *)(iVar42 + 4) + 6;
  iVar34 = *(byte *)(iVar42 + 4) - 1;
  do {
    puVar38 = DAT_0017dd7c;
    iVar27 = 0;
    DAT_0017dd7c[3] = 0;
    puVar38[1] = 0;
    if (pcVar20[iStack_38c + 1] == (code)0x0) {
      return;               // after lunamon attacked tentomon, the return point was here
    }
    *(undefined2 *)(pcVar19 + uStack_370 * 2 + 10) = 0;
    *(undefined2 *)(pcVar19 + uStack_370 * 2 + 0x14) = 0;
    *(undefined2 *)(pcVar19 + uStack_370 * 2 + 0x1e) = 0;
    pcVar35 = pcVar19 + uStack_370 * 6;
    pcVar36 = pcVar35;
    do {
      pcVar36[0x28] = (code)0xff;
      pcVar36 = pcVar36 + 1;
      iVar27 = iVar27 + 1;
    } while (iVar27 < 6);
    if (bVar1) {
      iStack_3b8 = 3;
    }
    else {
      iStack_3b8 = 6;
    }
    uStack_324 = 0;
    cVar13 = (char)iVar34 * '\x02';
    iVar33 = uStack_370 * 0xf0;
    iVar27 = param_1 + 0x3f0c + iVar33;
LAB_0017d6bc:
    iStack_390 = 0;
    if (iStack_3b8 != 0) {
      do {
        if (bVar1) {
          cVar9 = *(code *)(param_1 + iStack_390 + 0x386c);
        }
        else {
          cVar9 = *(code *)(param_1 + iStack_390 + 0x3872);
        }
        iStack_3bc = (int)(char)cVar9;
        if ((iStack_3bc != -1) &&
           (puVar37 = (undefined *)(param_1 + 0x2c70 + iStack_3bc * 0xd8),
           *(char *)(param_1 + 0x2c70 + iStack_3bc * 0xd8) != -1)) {
          puVar40 = puVar37 + 8;
          bVar44 = false;
          cVar4 = pcVar20[iStack_38c + 1];
          if ((puVar37[1] & (byte)cVar4) != 0) {
            cVar39 = bVar1;
            if (!bVar1) {
              cVar39 = *(char *)(param_1 + 0x5755);
            }
            if (bVar1 || cVar39 != '\x01') {
              if (*(int *)(puVar37 + 0x14) < 1) {
                iVar43 = iStack_38c;
                if (((cVar4 == (code)0x10 || cVar4 == (code)0x8) || cVar4 == (code)0x4) ||
                   ((byte)((char)cVar4 - 1U) < 2)) {
                  while ((iVar43 < 5 &&
                         (cVar5 = pcVar20[iVar43 + iStack_38c + 1], cVar5 != (code)0x0))) {
                    if (cVar4 != cVar5) {
                      pcVar20[iStack_38c + 1] = cVar5;
                      goto LAB_0017d6bc;
                    }
                    iVar43 = iVar43 + 1;
                  }
                  if (bVar1) {
                    iVar43 = 0;
                    if (iStack_3b8 != 0) {
                      do {
                        iVar28 = (int)*(char *)(param_1 + iVar43 + 0x386c);
                        if (((iVar28 != -1) &&
                            (iVar28 = iVar28 * 0xd8 + param_1, *(char *)(iVar28 + 0x2c70) != -1)) &&
                           (0 < *(int *)(iVar28 + 0x2c84))) {
                          pcVar20[iStack_38c + 1] = *(code *)(iVar28 + 0x2c71);
                          goto LAB_0017d6bc;
                        }
                        iVar43 = iVar43 + 1;
                      } while (iVar43 < iStack_3b8);
                    }
                  }
                  else {
                    iVar43 = 0;
                    if (iStack_3b8 != 0) {
                      do {
                        iVar28 = (int)*(char *)(param_1 + iVar43 + 0x3872);
                        if (((iVar28 != -1) &&
                            (iVar28 = iVar28 * 0xd8 + param_1, *(char *)(iVar28 + 0x2c70) != -1)) &&
                           (0 < *(int *)(iVar28 + 0x2c84))) {
                          pcVar20[iStack_38c + 1] = *(code *)(iVar28 + 0x2c71);
                          goto LAB_0017d6bc;
                        }
                        iVar43 = iVar43 + 1;
                      } while (iVar43 < iStack_3b8);
                    }
                  }
                }
                else {
                  cVar39 = '\0';
                  if (bVar1) {
                    iVar43 = 0;
                    if (iStack_3b8 != 0) {
                      do {
                        iVar28 = *(char *)(param_1 + iVar43 + 0x386c) * 0xd8 + param_1;
                        if ((0 < *(int *)(iVar28 + 0x2c84)) &&
                           (((byte)cVar4 & *(byte *)(iVar28 + 0x2c71)) != 0)) {
                          cVar39 = cVar39 + '\x01';
                        }
                        iVar43 = iVar43 + 1;
                      } while (iVar43 < iStack_3b8);
                    }
                  }
                  else {
                    iVar43 = 0;
                    if (iStack_3b8 != 0) {
                      do {
                        iVar28 = *(char *)(param_1 + iVar43 + 0x3872) * 0xd8 + param_1;
                        if ((0 < *(int *)(iVar28 + 0x2c84)) &&
                           (((byte)cVar4 & *(byte *)(iVar28 + 0x2c71)) != 0)) {
                          cVar39 = cVar39 + '\x01';
                        }
                        iVar43 = iVar43 + 1;
                      } while (iVar43 < iStack_3b8);
                    }
                  }
                  if (cVar39 == '\0') break;
                }
              }
              else {
                bVar44 = true;
              }
            }
            else {
              pcVar41 = (char *)(param_1 + 0x3180);
              iVar43 = 6;
              do {
                if ((*pcVar41 != -1) &&
                   (iVar28 = func_0xfff89b14(*(undefined4 *)(pcVar41 + 8)),
                   *(int *)(pcVar41 + 8) == iVar28)) {
                  bVar44 = 0 < *(int *)(pcVar41 + 0x14);
                  break;
                }
                pcVar41 = pcVar41 + 0xd8;
                iVar43 = iVar43 + 1;
              } while (iVar43 < 0xc);
            }
          }
          if (puVar37[0x60] == '\x02') {
            puVar37[0x61] = 0;
            *(undefined2 *)(puVar37 + 0x62) = 0;
            bVar44 = false;
          }
          if (bVar44) {
            iStack_378 = uStack_324 * 0x14;
            iStack_394 = iVar27 + iStack_378;   
            *(undefined *)(iVar27 + iStack_378) = *puVar37;
            sVar6 = *(sbyte *)(iVar42 + 4);
            iVar43 = (((uint)bVar3 + (int)sVar16 + (int)sVar10) * 10 +
                     (int)(lVar11 * ((short)(ushort)bVar2 * 10) >> 0x21)) *
                     (1000 - (((int)*(short *)(puVar37 + 0x86) + (int)*(short *)(puVar37 + 0x88)) *
                              10 + (int)((longlong)DAT_0017dd84 *
                                         (longlong)((short)(ushort)*(byte *)(iVar32 + 0xe) * 10) >>
                                        0x21)));
            lVar12 = (longlong)DAT_0017dd98 * (longlong)iVar43;
            iVar28 = (int)(lVar12 >> 0x26) - (iVar43 >> 0x1f);
            iVar43 = func_0xfff66998(*(undefined4 *)(iVar32 + 8),(int)lVar12);
            if (((uint)*(byte *)(iVar43 + 0x26) & 1 << sVar6 & 0xffU) != 0) {
              iVar28 = iVar28 + 0x14;
            }
            iVar43 = FUN_0015cc5c(1000);
            if (iVar43 < iVar28) {
              uVar26 = func_0xfff5c320((int)*(short *)(puVar37 + 0x72) +
                                       (int)*(short *)(puVar37 + 0x6e) +
                                       (int)*(short *)(puVar37 + 0x70));      // uses def stat of the defender digimon
              uVar29 = func_0xfff5c320((int)*(short *)(puVar37 + 0x78) +
                                       (int)*(short *)(puVar37 + 0x74) +
                                       (int)*(short *)(puVar37 + 0x76));      // uses spirit stat of the defender digimon
              uVar29 = func_0xfff5be70(uVar29,0x40000000);
              uVar26 = func_0xfff5b798(uVar26,uVar29);
              uVar29 = func_0xfff5c320((int)*(short *)(iVar42 + 8));          // uses move's base power
              uVar29 = func_0xfff5be70(uVar29,DAT_0017dd9c);
              uVar29 = func_0xfff5b798(uVar29,DAT_0017dda0);
              uVar26 = func_0xfff5c3b0(uVar26,uVar29);
              func_0xfff5c680(uVar22,uVar26);
              iVar43 = func_0xfff5c2ac();
              bVar7 = *(byte *)(iVar42 + 4);
              iVar28 = func_0xfff66998(*(undefined4 *)(iVar32 + 8));
              if (((uint)*(byte *)(iVar28 + 0x26) & 1 << (uint)bVar7 & 0xffU) != 0) {
                iVar43 = (int)((longlong)DAT_0017dda4 * (longlong)(iVar43 * 0x73) >> 0x25) -
                         (iVar43 * 0x73 >> 0x1f);
              }
              iVar28 = ((int)*(short *)(puVar40 + iVar25 * 6 + 0x60) +
                        (int)*(short *)(puVar40 + iVar25 * 6 + 0x62) + -500) * 100;
              iVar28 = iVar43 * ((int)((longlong)DAT_0017dd98 * (longlong)iVar28 >> 0x26) -
                                (iVar28 >> 0x1f));
              iVar43 = iVar43 - ((int)((longlong)DAT_0017dda4 * (longlong)iVar28 >> 0x25) -
                                (iVar28 >> 0x1f));
              if (iVar43 < 0) {
                iVar43 = 1;
              }
              iVar28 = FUN_0017fc58(param_1,iStack_3bc,*(undefined *)(iVar42 + 4),iVar43);
              iVar43 = iVar43 - iVar28;
              iVar28 = 0;
              if (sVar17 != 0) {
                iVar28 = (int)sVar17;
              }
              bVar7 = *(byte *)(iVar42 + 4);
              iVar30 = func_0xfff66998(*(undefined4 *)(iVar32 + 8));
              if (((uint)*(byte *)(iVar30 + 0x26) & 1 << (uint)bVar7 & 0xffU) != 0) {
                uStack_328 = uStack_328 + 5 & 0xff;
              }
              iVar30 = FUN_0015cc5c(100);
              if (iVar30 < (int)uStack_328) {
                *(undefined *)(iStack_394 + 1) = 1;
                iVar28 = iVar28 + iVar43 / 2;
              }
              else {
                *(undefined *)(iStack_394 + 1) = 0;
                if (bVar1) {
                  if ((puVar37[1] & bVar14) != 0) {
                    iVar43 = iVar43 / 2;
                  }
                }
                else if ((puVar37[1] & bVar31) != 0) {
                  iVar43 = iVar43 / 2;
                }
              }
              iVar30 = FUN_0015cc5c(0xb);
              iVar43 = iVar43 * (iVar30 + 0x5f);
              uVar21 = iVar28 + ((int)((longlong)DAT_0017dda4 * (longlong)iVar43 >> 0x25) -
                                (iVar43 >> 0x1f));
              cVar39 = *(char *)(iVar42 + 6);
              if ((int)uVar21 < 1) {
                uVar21 = 1;
              }
              if ((int)DAT_0017dda8 < (int)uVar21) {
                uVar21 = DAT_0017dda8;
              }
              uVar23 = DAT_0017dda8;
              if (cVar39 != '\x02') {
                uVar23 = (uint)*(byte *)(iVar42 + 10);
              }
              if (cVar39 != '\x02' && uVar23 != 2) {
                if (cVar39 == '\x03' || uVar23 == 3) {
                  if (cVar39 == '\x03') {
                    iVar28 = *(int *)(puVar37 + 0x1c);
                    iVar43 = uVar21 * (int)*(short *)(iVar42 + 8);
                    iVar43 = (int)((longlong)DAT_0017dda4 * (longlong)iVar43 >> 0x25) -
                             (iVar43 >> 0x1f);
                    if ((-1 < iVar28) && (iVar28 < iVar43)) {
                      iVar43 = iVar28;
                    }
                    *(short *)(pcVar19 + uStack_370 * 2 + 0x14) =
                         *(short *)(pcVar19 + uStack_370 * 2 + 0x14) + (short)iVar43;
                  }
                  else {
                    iVar28 = *(int *)(puVar37 + 0x1c);
                    iVar43 = uVar21 * (int)*(short *)(iVar42 + 0xc);
                    iVar43 = (int)((longlong)DAT_0017dda4 * (longlong)iVar43 >> 0x25) -
                             (iVar43 >> 0x1f);
                    if ((-1 < iVar28) && (iVar28 < iVar43)) {
                      iVar43 = iVar28;
                    }
                    *(short *)(pcVar19 + uStack_370 * 2 + 0x14) =
                         *(short *)(pcVar19 + uStack_370 * 2 + 0x14) + (short)iVar43;
                  }
                }
              }
              else if (cVar39 == '\x02') {
                iVar43 = uVar21 * (int)*(short *)(iVar42 + 8);
                iVar43 = (int)((longlong)DAT_0017dda4 * (longlong)iVar43 >> 0x25) - (iVar43 >> 0x1f)
                ;
                if (*(int *)(puVar37 + 0x14) < iVar43) {
                  iVar43 = *(int *)(puVar37 + 0x14);
                }
                *(short *)(pcVar19 + uStack_370 * 2 + 10) =
                     *(short *)(pcVar19 + uStack_370 * 2 + 10) + (short)iVar43;
              }
              else {
                iVar43 = uVar21 * (int)*(short *)(iVar42 + 0xc);
                iVar43 = (int)((longlong)DAT_0017dda4 * (longlong)iVar43 >> 0x25) - (iVar43 >> 0x1f)
                ;
                if (*(int *)(puVar37 + 0x14) < iVar43) {
                  iVar43 = *(int *)(puVar37 + 0x14);
                }
                *(short *)(pcVar19 + uStack_370 * 2 + 10) =
                     *(short *)(pcVar19 + uStack_370 * 2 + 10) + (short)iVar43;
              }
              *(short *)(iStack_394 + 2) = -(short)uVar21;
              if ((iStack_3bc < 6) || (*(char *)(param_1 + 0x5755) != '\x01')) {
                iStack_330 = *(int *)(puVar37 + 0x14);
              }
              else {
                pcVar41 = (char *)(param_1 + 0x3180);
                iStack_3a0 = 6;
                do {
                  if ((*pcVar41 != -1) &&
                     (iVar43 = func_0xfff89b14(*(undefined4 *)(pcVar41 + 8)),
                     *(int *)(pcVar41 + 8) == iVar43)) {
                    iStack_330 = *(int *)(pcVar41 + 0x14);
                    break;
                  }
                  pcVar41 = pcVar41 + 0xd8;
                  iStack_3a0 = iStack_3a0 + 1;
                } while (iStack_3a0 < 0xc);
              }
              if ((int)(uVar21 + (int)*(short *)(pcVar19 + uStack_370 * 2 + 10)) < iStack_330) {
                if (puVar37[0x60] == '\x04') {
                  *(undefined *)(iStack_394 + 10) = 4;
                }
                if ((puVar37[100] == '\x1a') && (iVar43 = FUN_0015cc5c(100), iVar43 < 0x32)) {
                  iVar43 = (int)((longlong)DAT_0017dda4 *
                                 (longlong)(int)(uVar21 * (int)*(short *)(puVar37 + 0x66)) >> 0x25)
                           - ((int)(uVar21 * (int)*(short *)(puVar37 + 0x66)) >> 0x1f);
                  if (iVar43 < 1) {
                    iVar43 = 1;
                  }
                  iVar28 = 0;
                  *(short *)(pcVar19 + uStack_370 * 2 + 0x1e) =
                       *(short *)(pcVar19 + uStack_370 * 2 + 0x1e) - (short)iVar43;
                  iVar43 = (int)*(short *)(pcVar19 + uStack_370 * 2 + 0x1e);
                  if (iVar43 < 0) {
                    iVar43 = -iVar43;
                  }
                  DAT_0017dd7c[1] = iVar43;
                  do {
                    if (pcVar35[iVar28 + 0x28] == (code)0xff) {
                      pcVar35[iVar28 + 0x28] = cVar9;
                      break;
                    }
                    iVar28 = iVar28 + 1;
                  } while (iVar28 < 6);
                }
                bVar7 = *(byte *)(iVar42 + 6);
                iVar43 = 0;
                if (((((bVar7 < 4) || (8 < bVar7)) && (bVar7 < 0x15)) &&
                    ((bVar7 = *(byte *)(iVar42 + 10), bVar7 < 4 || (8 < bVar7)))) && (bVar7 < 0x15))
                {
                  uVar21 = 0;
                  cVar39 = -1;
                  iVar43 = 0;
                  do {
                    cVar8 = *(char *)(iVar42 + uVar21 * 4 + 6);
                    if (cVar8 == '\r') {
                      cVar39 = '\x03';
                      iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x1e);
                      if ((iVar43 == 1) ||
                         (iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x31), iVar43 == 1)) {
                        iVar43 = 0;
                      }
                      else {
                        iVar43 = (int)*(short *)(iVar42 + uVar21 * 4 + 8) -
                                 (uint)*(ushort *)(puVar37 + 0xc2);
                      }
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      if (puVar37[0x60] != -1 && puVar37[0x60] != '\x03') {
                        iVar43 = 0;
                      }
                      break;
                    }
                    if (cVar8 == '\v') {
                      cVar39 = '\x01';
                      iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x1f);
                      if ((iVar43 == 1) ||
                         (iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x31), iVar43 == 1)) {
                        iVar43 = 0;
                      }
                      else {
                        iVar43 = (int)*(short *)(iVar42 + uVar21 * 4 + 8) -
                                 (uint)*(ushort *)(puVar37 + 0xbe);
                      }
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      if (puVar37[0x60] != -1 && puVar37[0x60] != '\x01') {
                        iVar43 = 0;
                      }
                      break;
                    }
                    if (cVar8 == '\f') {
                      cVar39 = '\0';
                      iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x1d);
                      if ((iVar43 == 1) ||
                         (iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x31), iVar43 == 1)) {
                        iVar43 = 0;
                      }
                      else {
                        iVar43 = (int)*(short *)(iVar42 + uVar21 * 4 + 8) -
                                 (uint)*(ushort *)(puVar37 + 0xbc);
                      }
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      break;
                    }
                    if (cVar8 == '\x0e') {
                      cVar39 = '\x04';
                      iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x20);
                      if ((iVar43 == 1) ||
                         (iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x31), iVar43 == 1)) {
                        iVar43 = 0;
                      }
                      else {
                        iVar43 = (int)*(short *)(iVar42 + uVar21 * 4 + 8) -
                                 (uint)*(ushort *)(puVar37 + 0xc4);
                      }
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      if (puVar37[0x60] != -1 && puVar37[0x60] != '\x04') {
                        iVar43 = 0;
                      }
                      break;
                    }
                    if (cVar8 == '\n') {
                      cVar39 = '\x02';
                      iVar28 = FUN_0017fb98(param_1,iStack_3bc,0x31);
                      iVar43 = 0;
                      if (iVar28 != 1) {
                        iVar43 = (int)*(short *)(iVar42 + uVar21 * 4 + 8) -
                                 (uint)*(ushort *)(puVar37 + 0xc0);
                      }
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      break;
                    }
                    uVar21 = uVar21 + 1 & 0xff;
                  } while (uVar21 < 2);
                  iVar28 = FUN_0015cc5c(1000);
                  if (iVar28 < iVar43) {
                    *(char *)(iStack_394 + 6) = cVar39;
                    uVar15 = FUN_0017fc28(param_1,(int)(char)*pcVar20,unaff_r11);
                    *(undefined *)(iStack_394 + 7) = uVar15;
                    if ((cVar39 == '\0') &&
                       (*(short *)(iStack_394 + 8) =
                             -((short)(int)((longlong)DAT_0017dda4 *
                                            (longlong)(*(int *)(puVar37 + 0x18) * 10) >> 0x25) -
                              (short)(*(int *)(puVar37 + 0x18) * 10 >> 0x1f)),
                       *(short *)(iStack_394 + 8) == 0)) {
                      *(undefined2 *)(iStack_394 + 8) = 0xffff;
                    }
                    FUN_0017feb8(puVar40,iStack_394);         // this call executed the move that targeted Tentomon
                    if ((uStack_324 < 0xb) && (pcVar19[iStack_378 + iVar33 + 0x46] != (code)0xff)) {
                      uStack_324 = uStack_324 + 1 & 0xff;
                    }
                    iStack_378 = uStack_324 * 0x14;
                    iStack_394 = iVar27 + iStack_378;
                  }
                }
                else {
                  uVar21 = 0;
                  cVar39 = -1;
                  uVar23 = 0;
                  do {
                    iVar28 = iVar42 + uVar23 * 4;
                    bVar7 = *(byte *)(iVar28 + 6);
                    if (bVar7 == 5) {
                      unaff_r6 = (int)*(short *)(puVar37 + 0x68);
                      cVar39 = *(short *)(iVar28 + 8) < 1;
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      iVar43 = 100;
                      uVar21 = uVar23;
                      break;
                    }
                    if (bVar7 == 6) {
                      unaff_r6 = (int)*(short *)(puVar37 + 0x6e);
                      if (*(short *)(iVar28 + 8) < 1) {
                        cVar39 = '\x03';
                      }
                      else {
                        cVar39 = '\x02';
                      }
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      iVar43 = 100;
                      uVar21 = uVar23;
                      break;
                    }
                    if (bVar7 == 7) {
                      unaff_r6 = (int)*(short *)(puVar37 + 0x74);
                      if (*(short *)(iVar28 + 8) < 1) {
                        cVar39 = '\x05';
                      }
                      else {
                        cVar39 = '\x04';
                      }
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      iVar43 = 100;
                      uVar21 = uVar23;
                      break;
                    }
                    if (bVar7 == 8) {
                      unaff_r6 = (int)*(short *)(puVar37 + 0x7a);
                      if (*(short *)(iVar28 + 8) < 1) {
                        cVar39 = '\a';
                      }
                      else {
                        cVar39 = '\x06';
                      }
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      iVar43 = 100;
                      uVar21 = uVar23;
                      break;
                    }
                    if (bVar7 == 4) {
                      unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                      cVar39 = cVar13 + '\b';
                      if (*(short *)(iVar28 + 8) < 1) {
                        cVar39 = cVar13 + '\t';
                      }
                      unaff_r6 = (int)*(short *)(puVar40 + (short)((ushort)iVar34 & 0xff) * 6 + 0x8a
                                                );
                      iVar43 = 100;
                      uVar21 = uVar23;
                      break;
                    }
                    if (0x14 < bVar7) {
                      switch(bVar7) {
                      case 0x15:
                        unaff_r6 = (int)*(short *)(puVar37 + 0x8c);
                        unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                        if (*(short *)(iVar28 + 8) < 1) {
                          cVar39 = '\v';
                        }
                        else {
                          cVar39 = '\n';
                        }
                        iVar43 = 100;
                        uVar21 = uVar23;
                        break;
                      case 0x16:
                        unaff_r6 = (int)*(short *)(puVar37 + 0x98);
                        unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                        if (*(short *)(iVar28 + 8) < 1) {
                          cVar39 = '\x0f';
                        }
                        else {
                          cVar39 = '\x0e';
                        }
                        iVar43 = 100;
                        uVar21 = uVar23;
                        break;
                      case 0x17:
                        unaff_r6 = (int)*(short *)(puVar37 + 0xb0);
                        unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                        if (*(short *)(iVar28 + 8) < 1) {
                          cVar39 = '\x13';
                        }
                        else {
                          cVar39 = '\x12';
                        }
                        iVar43 = 100;
                        uVar21 = uVar23;
                        break;
                      case 0x18:
                        unaff_r6 = (int)*(short *)(puVar37 + 0xa4);
                        unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                        if (*(short *)(iVar28 + 8) < 1) {
                          cVar39 = '\x15';
                        }
                        else {
                          cVar39 = '\x14';
                        }
                        iVar43 = 100;
                        uVar21 = uVar23;
                        break;
                      case 0x19:
                        unaff_r6 = (int)*(short *)(puVar37 + 0x92);
                        unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                        if (*(short *)(iVar28 + 8) < 1) {
                          cVar39 = '\t';
                        }
                        else {
                          cVar39 = '\b';
                        }
                        iVar43 = 100;
                        uVar21 = uVar23;
                        break;
                      case 0x1a:
                        unaff_r6 = (int)*(short *)(puVar37 + 0x9e);
                        unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                        if (*(short *)(iVar28 + 8) < 1) {
                          cVar39 = '\x17';
                        }
                        else {
                          cVar39 = '\x16';
                        }
                        iVar43 = 100;
                        uVar21 = uVar23;
                        break;
                      case 0x1b:
                        unaff_r6 = (int)*(short *)(puVar37 + 0xaa);
                        unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                        if (*(short *)(iVar28 + 8) < 1) {
                          cVar39 = '\r';
                        }
                        else {
                          cVar39 = '\f';
                        }
                        iVar43 = 100;
                        uVar21 = uVar23;
                        break;
                      case 0x1c:
                        unaff_r6 = (int)*(short *)(puVar37 + 0xb6);
                        unaff_r11 = (uint)*(byte *)(iVar42 + 0x14);
                        if (*(short *)(iVar28 + 8) < 1) {
                          cVar39 = '\x11';
                        }
                        else {
                          cVar39 = '\x10';
                        }
                        iVar43 = 100;
                        uVar21 = uVar23;
                      }
                    }
                    uVar23 = uVar23 + 1 & 0xff;
                  } while (uVar23 < 2);
                  if (uVar21 == 0) {
                    iVar28 = FUN_0015cc5c(100);
                    if (iVar28 < iVar43) {
                      if (*(char *)(iVar42 + 7) == '\0') {
                        unaff_r6 = (int)*(short *)(iVar42 + 8);
                      }
                      else {
                        iVar43 = unaff_r6 * *(short *)(iVar42 + 8);
                        unaff_r6 = (int)((longlong)DAT_0017dda4 * (longlong)iVar43 >> 0x25) -
                                   (iVar43 >> 0x1f);
                      }
                      *(char *)(iStack_394 + 0xb) = cVar39;
                      *(short *)(iStack_394 + 0xc) = (short)unaff_r6;
                      *(char *)(iStack_394 + 0x12) = (char)unaff_r11;
                      FUN_0017feb8(puVar40,iStack_394);
                      if ((uStack_324 < 0xb) && (pcVar19[iStack_378 + iVar33 + 0x46] != (code)0xff))
                      {
                        uStack_324 = uStack_324 + 1 & 0xff;
                      }
                      iStack_378 = uStack_324 * 0x14;
                      iStack_394 = iVar27 + iStack_378;
                    }
                  }
                  else {
                    iVar28 = FUN_0015cc5c(100);
                    if (iVar28 < iVar43) {
                      if (*(char *)(iVar42 + 0xb) == '\0') {
                        unaff_r6 = (int)*(short *)(iVar42 + 0xc);
                      }
                      else {
                        iVar43 = unaff_r6 * *(short *)(iVar42 + 0xc);
                        unaff_r6 = (int)((longlong)DAT_0017dda4 * (longlong)iVar43 >> 0x25) -
                                   (iVar43 >> 0x1f);
                      }
                      *(char *)(iStack_394 + 0xb) = cVar39;
                      *(short *)(iStack_394 + 0xc) = (short)unaff_r6;
                      *(char *)(iStack_394 + 0x12) = (char)unaff_r11;
                      FUN_0017feb8(puVar40,iStack_394);
                      if ((uStack_324 < 0xb) && (pcVar19[iStack_378 + iVar33 + 0x46] != (code)0xff))
                      {
                        uStack_324 = uStack_324 + 1 & 0xff;
                      }
                      iStack_378 = uStack_324 * 0x14;
                      iStack_394 = iVar27 + iStack_378;
                    }
                  }
                }
                cVar39 = puVar37[0x60];
                bVar44 = cVar39 == -1;
                if (bVar44) {
                  cVar39 = *(char *)(iStack_394 + 6);
                }
                if (bVar44 && cVar39 == -1) {
                  iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x21);       // this was called upon dealing dmg
                  if ((iVar43 == 1) || (iVar43 = FUN_0017fb98(param_1,iStack_3bc,0x31), iVar43 == 1)
                     ) {
                    iVar43 = 0;
                  }
                  else {
                    iVar43 = (uint)*(byte *)(iVar42 + 0x17) - (uint)*(ushort *)(puVar37 + 0xc6);
                  }
                  iVar28 = FUN_0015cc5c(100);           // also called
                  if (iVar28 < iVar43) {
                    iVar43 = 0;
                    do {
                      if (iStack_3bc == *(char *)(param_1 + iVar43 * 8 + 0x3878)) {
                        *(undefined *)(iStack_394 + 6) = 5;
                        break;
                      }
                      iVar43 = iVar43 + 1;
                    } while (iVar43 < 200);
                    FUN_0017feb8(puVar40,iStack_394);
                    if ((uStack_324 < 0xb) && (pcVar19[iStack_378 + iVar33 + 0x46] != (code)0xff)) {
                      uStack_324 = uStack_324 + 1 & 0xff;
                    }
                    iStack_394 = uStack_324 * 0x14 + iVar27;
                  }
                }
              }
            }
            else {
              *(undefined *)(iStack_394 + 1) = 2;
              *(undefined2 *)(iStack_394 + 2) = 0;
              *(undefined2 *)(iStack_394 + 4) = 0;
              *(undefined2 *)(iStack_394 + 0xe) = 0;
              *(undefined *)(iStack_394 + 6) = 0xff;
              *(undefined *)(iStack_394 + 10) = 0xff;
            }
            FUN_0017feb8(puVar40,iStack_394);       // when i attacked w lunamon, this was the triggered function and Tentomon's hp changed here instead
            if (uStack_324 < 10) {
              uStack_324 = uStack_324 + 1 & 0xff;
            }
          }
        }
        iStack_390 = iStack_390 + 1;
      } while (iStack_390 < iStack_3b8);
    }
    if (uStack_324 != 0) {
      pcVar19[uStack_370 + 4] = pcVar20[iStack_38c + 1];
      uStack_370 = uStack_370 + 1 & 0xff;
    }
    iStack_38c = iStack_38c + 1;
    if (4 < iStack_38c) {
      return;
    }
  } while( true );
}

