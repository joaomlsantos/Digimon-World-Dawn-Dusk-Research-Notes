
bool FUN_00171da4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  char cVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  short sVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  short *psVar16;
  int iVar17;
  int *piVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  char cVar22;
  ushort uVar23;
  undefined2 *puVar24;
  uint uVar25;
  int iVar26;
  char *pcVar27;
  byte *pbVar28;
  uint uVar29;
  uint unaff_r5;
  char *pcVar30;
  int iVar31;
  uint unaff_r11;
  bool bVar32;
  uint local_94;
  int local_80;
  int local_7c;
  int local_78;
  short local_5c;
  short local_5a;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined1 local_44 [2];
  undefined2 local_42;
  short local_40;
  short local_3e;
  short local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  ushort local_36;
  ushort local_34;
  int local_30;
  ushort local_2c;
  ushort local_2a;
  undefined4 uStack_28;
  
  local_78 = 0;
  uStack_28 = param_4;
  if (0 < *(short *)(param_1 + 0x28)) {
    *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + -1;
LAB_00174f4c:
    FUN_00175094();
    FUN_001750d8();
    FUN_001751d4();
    FUN_00175480();
    FUN_001755e4();
    FUN_00175654();
    FUN_00175718();
    FUN_00175798();
    if ((*(char *)(*DAT_001742c8 + 0x575a) != -1) && (iVar20 = func_0xfff80d88(), iVar20 == 0)) {
      func_0xfff80e40(*(undefined1 *)(*DAT_001742c8 + 0x575a));
      *(undefined1 *)(*DAT_001742c8 + 0x575a) = 0xff;
    }
    piVar18 = DAT_001742c8;
    iVar20 = 0;
    do {
      if ((*(char *)(*piVar18 + iVar20 + 0x6fe8) != -1) && (iVar21 = func_0xfff80d74(), iVar21 == 0)
         ) {
        func_0xfff80e2c(*(undefined1 *)(*piVar18 + iVar20 + 0x6fe8));
        *(undefined1 *)(*piVar18 + iVar20 + 0x6fe8) = 0xff;
      }
      if ((*(char *)(*piVar18 + iVar20 + 0x6fec) != -1) && (iVar21 = func_0xfff80d88(), iVar21 == 0)
         ) {
        func_0xfff80e40(*(undefined1 *)(*piVar18 + iVar20 + 0x6fec));
        *(undefined1 *)(*piVar18 + iVar20 + 0x6fec) = 0xff;
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < 4);
    FUN_00175808();
    if (local_78 == 1) {
      return false;
    }
    return local_78 == 2;
  }
LAB_00171dcc:
  puVar24 = *(undefined2 **)(param_1 + 0x24);
  *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
  piVar8 = DAT_001742c8;
  piVar18 = DAT_00172e84;
  switch(*puVar24) {
  case 0:
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 2;
    iVar20 = 0;
    *(undefined1 *)((int)&DAT_00006c94 + *piVar18 + 2) = 0;
    iVar21 = 0;
    do {
      *(undefined1 *)(*piVar18 + iVar20 * 0x10 + 0x6ca8) = 0xff;
      *(undefined1 *)(*piVar18 + iVar21 + 0x6d68) = 0xff;
      iVar21 = iVar21 + 0x24;
      *(undefined1 *)(*piVar18 + iVar20 * 4 + 0x6f18) = 0xff;
      piVar8 = DAT_00172e84;
      iVar20 = iVar20 + 1;
    } while (iVar20 < 0xc);
    iVar20 = 0;
    do {
      *(undefined1 *)(*piVar8 + iVar20 + 0x6f48) = 0xff;
      iVar21 = iVar20 * 4;
      iVar20 = iVar20 + 1;
      *(undefined1 *)(*piVar8 + iVar21 + 0x6f4e) = 0xff;
      piVar18 = DAT_00172e84;
    } while (iVar20 < 6);
    iVar21 = 0;
    iVar20 = 0;
    do {
      *(undefined1 *)(*piVar18 + iVar21 + 0x6fec) = 0xff;
      *(undefined1 *)(*piVar18 + iVar21 + 0x6fe4) = *(undefined1 *)(*piVar18 + iVar21 + 0x6fec);
      *(undefined1 *)(*piVar18 + iVar21 + 0x6fe8) = *(undefined1 *)(*piVar18 + iVar21 + 0x6fe4);
      *(undefined1 *)(*piVar18 + iVar21 + 0x6fe0) = *(undefined1 *)(*piVar18 + iVar21 + 0x6fe8);
      *(undefined1 *)(*piVar18 + iVar21 + 0x23fc) = *(undefined1 *)(*piVar18 + iVar21 + 0x6fe0);
      *(undefined1 *)(*piVar18 + iVar21 + 0x1b88) = *(undefined1 *)(*piVar18 + iVar21 + 0x23fc);
      *(undefined2 *)(*piVar18 + iVar20 + 0x6fb0) = 0;
      *(undefined2 *)(*piVar18 + iVar20 + 0x6f80) = *(undefined2 *)(*piVar18 + iVar20 + 0x6fb0);
      *(int *)((int)&DAT_00007020 + *piVar18 + iVar21 * 8) =
           (int)*(short *)(*piVar18 + iVar20 + 0x6f80);
      iVar20 = iVar20 + 0xc;
      iVar31 = *piVar18 + iVar21 * 8;
      *(undefined4 *)(iVar31 + 0x701c) = *(undefined4 *)((int)&DAT_00007020 + iVar31);
      iVar31 = *piVar18 + iVar21 * 8;
      *(undefined4 *)(iVar31 + 0x7000) = *(undefined4 *)(iVar31 + 0x701c);
      iVar31 = *piVar18 + iVar21 * 8;
      *(undefined4 *)(iVar31 + 0x6ffc) = *(undefined4 *)(iVar31 + 0x7000);
      piVar8 = DAT_00172e84;
      iVar21 = iVar21 + 1;
    } while (iVar21 < 4);
    *(undefined1 *)(*DAT_00172e84 + 0x575a) = 0xff;
    *(undefined1 *)(*piVar8 + 0x6ff8) = 0;
    FUN_00185424();
    func_0x0012eb80();
    func_0x0012ebbc();
    func_0x0013024c(0,0);
    func_0xfff7f428(0,0,0);
    func_0xfff7db90(0,1,2,3);
    func_0xfffb1150(1);
    FUN_00132c98(3,0);
    break;
  case 1:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    func_0x0012ebf4();
    FUN_0012ec10();
    piVar18 = DAT_00172e84;
    if (sVar12 == 1) {
      (&LAB_000048a0+1)[*DAT_00172e84] = 2;
      *(undefined1 *)(*piVar18 + 0x48a2) = 5;
      func_0xfff7db90(1,2,0,3);
      func_0xfffb1150(0);
    }
    func_0xfff7db90(1,2,0,3);
    FUN_00132c98(2,0);
    FUN_00185438();
    local_78 = 2;
    *(char *)(param_1 + 0x1c) = *(char *)(param_1 + 0x1c) + '\x01';
    break;
  case 2:
    puVar19 = *(ushort **)(param_1 + 0x24);
    *(ushort **)(param_1 + 0x24) = puVar19 + 1;
    uVar23 = *puVar19;
    *(ushort **)(param_1 + 0x24) = puVar19 + 2;
    FUN_00160bb0(uVar23 & 0xff,puVar19[1]);
    *(undefined1 *)((int)&DAT_00006c94 + *DAT_00172e84 + 2) = 0x4b;
    break;
  case 3:
    iVar20 = *(int *)(param_1 + 0x24);
    unaff_r11 = 0;
    *(int *)(param_1 + 0x24) = iVar20 + 4;
    uVar2 = *(ushort *)(iVar20 + 2);
    uVar29 = (uint)(short)uVar2;
    *(int *)(param_1 + 0x24) = iVar20 + 8;
    uVar23 = *(ushort *)(iVar20 + 6);
    uVar25 = 0;
    uVar15 = (uint)uVar23;
    do {
      bVar32 = (uVar29 & 0x10 >> (uVar25 & 0xff)) != 0;
      if (bVar32) {
        uVar15 = unaff_r11 + 1;
      }
      uVar25 = uVar25 + 1;
      if (bVar32) {
        unaff_r11 = uVar15 & 0xff;
      }
    } while ((int)uVar25 < 5);
    if (unaff_r11 == 2) {
      if (((uVar29 & 8) == 0) || ((uVar29 & 2) == 0)) {
        if (((uVar29 & 0x10) == 0) || ((uVar29 & 4) == 0)) {
          if (((uVar29 & 4) != 0) && ((uVar29 & 1) != 0)) {
            uVar29 = (uint)(short)(uVar2 | 2);
            unaff_r11 = 3;
          }
        }
        else {
          uVar29 = (uint)(short)(uVar2 | 8);
          unaff_r11 = 3;
        }
      }
      else {
        uVar29 = (uint)(short)(uVar2 | 4);
        unaff_r11 = 3;
      }
    }
    else if ((unaff_r11 == 4) && ((uVar29 & 4) == 0)) {
      uVar29 = (uint)(short)(uVar2 | 4);
      unaff_r11 = 5;
    }
    if ((uVar23 & 1) == 0) {
      if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') {
        pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
        iVar20 = 6;
        do {
          if ((*pcVar27 != -1) &&
             (iVar21 = func_0xfff89b14(*(undefined4 *)(pcVar27 + 4)),
             *(int *)(pcVar27 + 4) == iVar21)) {
            unaff_r5 = 0;
            do {
              if (((uint)(byte)pcVar27[1] & 0x10 >> (unaff_r5 & 0xff)) != 0) {
                local_94 = unaff_r5 & 0xff;
                break;
              }
              unaff_r5 = unaff_r5 + 1;
            } while ((int)unaff_r5 < 5);
          }
          pcVar27 = pcVar27 + 0xd8;
          iVar20 = iVar20 + 1;
        } while (iVar20 < 0xc);
      }
      if (unaff_r11 == 2) {
        cVar9 = '\0';
        cVar22 = '\0';
        iVar20 = 0;
        uVar15 = 0;
        do {
          if ((uVar29 & 0x10 >> (uVar15 & 0xff)) != 0) {
            cVar9 = cVar9 + '\x01';
            iVar21 = FUN_00132ab8(uVar15 & 0xffff,&local_5a,&local_5c);
            if (iVar21 == 1) {
              if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') {
                FUN_00132ab8(local_94,auStack_58,&local_5c);
              }
              cVar22 = cVar22 + '\x01';
              iVar20 = (iVar20 + local_5c) * 0x10000 >> 0x10;
            }
            if (cVar9 == '\x01') {
              local_7c = (int)local_5a;
            }
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < 5);
        sVar12 = func_0xfff5cb20(iVar20,cVar22);
        local_80 = (int)sVar12;
      }
      else if (unaff_r11 == 4) {
        cVar9 = '\0';
        cVar22 = '\0';
        iVar20 = 0;
        uVar15 = 0;
        do {
          if ((uVar29 & 0x10 >> (uVar15 & 0xff)) != 0) {
            cVar9 = cVar9 + '\x01';
            iVar21 = FUN_00132ab8(uVar15 & 0xffff,&local_5a,&local_5c);
            if (iVar21 == 1) {
              if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') {
                FUN_00132ab8(local_94,auStack_58,&local_5c);
              }
              cVar22 = cVar22 + '\x01';
              iVar20 = (iVar20 + local_5c) * 0x10000 >> 0x10;
            }
            if (cVar9 == '\x02') {
              local_7c = (int)local_5a;
            }
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < 5);
        sVar12 = func_0xfff5cb20(iVar20,cVar22);
        local_80 = (int)sVar12;
      }
      else {
        iVar21 = 0;
        iVar20 = 0;
        uVar15 = 0;
        do {
          if ((uVar29 & 0x10 >> (uVar15 & 0xff)) != 0) {
            FUN_00132ab8(uVar15 & 0xffff,&local_5a,&local_5c);
            if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') {
              FUN_00132ab8(local_94,auStack_58,&local_5c);
            }
            iVar20 = (iVar20 + local_5a) * 0x10000 >> 0x10;
            iVar21 = (iVar21 + local_5c) * 0x10000 >> 0x10;
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < 5);
        sVar12 = func_0xfff5cb20(iVar20,unaff_r11);
        local_7c = (int)sVar12;
        sVar12 = func_0xfff5cb20(iVar21,unaff_r11);
        local_80 = (int)sVar12;
      }
      iVar20 = (local_7c - *(short *)((int)DAT_00172e88 + 2)) * 0x10000;
      iVar21 = (local_80 - *(short *)((int)DAT_00172e88 + 10)) * 0x10000;
      local_7c = (int)(((iVar20 >> 0x10) + ((uint)(iVar20 >> 0x12) >> 0x1d)) * 0x2000) >> 0x10;
      func_0x0013024c((local_7c + -0x10) * 0x10000 >> 0x10,
                      (((int)(((iVar21 >> 0x10) + ((uint)(iVar21 >> 0x12) >> 0x1d)) * 0x2000) >>
                       0x10) + -0xc) * 0x10000 >> 0x10);
    }
    else {
      if (unaff_r11 == 2) {
        uVar15 = 0;
        do {
          if ((uVar29 & 0x10 >> (uVar15 & 0xff)) != 0) {
            local_7c = (int)((uVar15 * 0x30 + -0x60) * 0x10000) >> 0x10;
            break;
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < 5);
      }
      else if (unaff_r11 == 4) {
        cVar9 = '\0';
        uVar15 = 0;
        do {
          if (((uVar29 & 0x10 >> (uVar15 & 0xff)) != 0) && (cVar9 = cVar9 + '\x01', cVar9 == '\x02')
             ) {
            local_7c = (int)((uVar15 * 0x30 + -0x60) * 0x10000) >> 0x10;
            break;
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < 5);
      }
      else {
        iVar21 = 0;
        iVar20 = 0;
        uVar15 = 0;
        iVar31 = 0x20;
        do {
          if ((uVar29 & 0x10 >> (uVar15 & 0xff)) != 0) {
            iVar20 = (iVar20 + iVar31) * 0x10000 >> 0x10;
            iVar21 = (iVar21 + 0x98) * 0x10000 >> 0x10;
          }
          uVar15 = uVar15 + 1;
          iVar31 = iVar31 + 0x30;
        } while ((int)uVar15 < 5);
        iVar20 = func_0xfff5cb20(iVar20,unaff_r11);
        local_7c = (iVar20 + -0x80) * 0x10000 >> 0x10;
        func_0xfff5cb20(iVar21,unaff_r11);
      }
      local_7c = (int)((local_7c + ((uint)(local_7c >> 2) >> 0x1d)) * 0x2000) >> 0x10;
      func_0x0013024c(local_7c,0xffffffff);
    }
    func_0x0013305c((uint)uVar23);
    break;
  case 4:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    FUN_00160dd8((int)*psVar16,0);
    break;
  case 5:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    piVar18 = DAT_00172e84;
    sVar12 = *psVar16;
    iVar21 = (int)sVar12;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    iVar20 = DAT_00172e8c;
    iVar17 = (int)psVar16[1];
    pcVar27 = (char *)(*piVar18 + 0x6ca8);
    iVar31 = 0;
    do {
      if (*pcVar27 == -1) {
        cVar9 = (char)sVar12;
        *pcVar27 = cVar9;
        iVar31 = iVar20;
        if (iVar20 <= iVar17) {
          iVar31 = 1;
        }
        if (iVar17 < iVar20) {
          pcVar27[1] = '\0';
          cVar22 = '\x1e';
        }
        else {
          pcVar27[1] = (char)iVar31;
          cVar22 = '<';
        }
        pcVar27[2] = cVar22;
        pcVar27[0xc] = '\0';
        pcVar27[0xd] = '\0';
        pcVar27[0xe] = '\0';
        pcVar27[0xf] = '\0';
        pcVar27[8] = '\0';
        pcVar27[9] = '\0';
        pcVar27[10] = '\0';
        pcVar27[0xb] = '\0';
        if (iVar21 < 6) {
          unaff_r5 = 0;
          iVar20 = *DAT_00172e84;
          goto LAB_00172840;
        }
        if ((iVar21 < 6) || (0xb < iVar21)) goto LAB_00172918;
        unaff_r5 = 6;
        pcVar30 = (char *)(*DAT_00172e84 + 0x3180);
        goto LAB_001728b0;
      }
      iVar31 = iVar31 + 1;
      pcVar27 = pcVar27 + 0x10;
    } while (iVar31 < 0xc);
    break;
  case 6:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    iVar21 = (int)sVar12;
    iVar20 = 0;
    bVar1 = (byte)sVar12;
    if (((5 < iVar21) && (iVar21 < 0xc)) && (*(char *)(*DAT_00172e84 + 0x5755) == '\x01')) {
      pbVar28 = (byte *)(*DAT_00172e84 + 0x6d68);
      do {
        if ((*pbVar28 & 0x7f) == bVar1) break;
        iVar20 = iVar20 + 1;
        pbVar28 = pbVar28 + 0x24;
      } while (iVar20 < 0xc);
      if (iVar20 < 0xc) break;
      iVar20 = 1;
    }
    pbVar28 = (byte *)(*DAT_00172e84 + 0x6d68);
    if (iVar20 == 0) {
      iVar20 = 0;
      do {
        if (*pbVar28 == 0xff) {
          *pbVar28 = bVar1;
          pbVar28[1] = 0x1e;
          if (iVar21 < 6) {
            func_0xfff8e148();
            iVar20 = func_0xfff8cc60();
            if (iVar20 == 0) {
              pbVar28[4] = 0;
              pbVar28[5] = 0;
              pbVar28[6] = 0;
              pbVar28[7] = 0;
              pbVar28[8] = 0;
              pbVar28[9] = 0;
              pbVar28[10] = 0;
              pbVar28[0xb] = 0;
            }
            else {
              *(undefined4 *)(pbVar28 + 4) = *(undefined4 *)(iVar20 + 0x14);
              *(undefined4 *)(pbVar28 + 8) = *(undefined4 *)(iVar20 + 0x18);
            }
          }
          else if ((5 < iVar21) && (iVar21 < 0xc)) {
            func_0xfff8e148();
            iVar20 = func_0xfff8cc60();
            if (iVar20 == 0) {
              uVar13 = 0;
              pbVar28[4] = 0;
              pbVar28[5] = 0;
              pbVar28[6] = 0;
              pbVar28[7] = 0;
            }
            else {
              *(undefined4 *)(pbVar28 + 4) = *(undefined4 *)(iVar20 + 0x14);
              uVar13 = *(undefined4 *)(iVar20 + 0x18);
            }
            *(undefined4 *)(pbVar28 + 8) = uVar13;
            iVar20 = func_0xfff8cc60(iVar21 + 0x8a);
            *(undefined4 *)(pbVar28 + 0x10) = *(undefined4 *)(iVar20 + 0x14);
            *(undefined4 *)(pbVar28 + 0x14) = *(undefined4 *)(iVar20 + 0x18);
            puVar14 = (undefined4 *)FUN_00131910(iVar21 + -6,0);
            if (puVar14 == (undefined4 *)0x0) {
              pbVar28[0x1c] = 0;
              pbVar28[0x1d] = 1;
              pbVar28[0x1e] = 0;
              pbVar28[0x1f] = 0;
              pbVar28[0x20] = 0xc0;
              pbVar28[0x21] = 0;
              pbVar28[0x22] = 0;
              pbVar28[0x23] = 0;
            }
            else {
              *(undefined4 *)(pbVar28 + 0x1c) = *puVar14;
              *(undefined4 *)(pbVar28 + 0x20) = puVar14[1];
            }
          }
          break;
        }
        iVar20 = iVar20 + 1;
        pbVar28 = pbVar28 + 0x24;
      } while (iVar20 < 0xc);
    }
    else {
      pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
      cVar9 = '\0';
      iVar20 = 6;
      do {
        if (*pcVar27 != -1) {
          unaff_r5 = 0;
          pbVar28 = (byte *)(*DAT_00172e84 + 0x6d68);
          do {
            if (*pbVar28 == 0xff) {
              *pbVar28 = (byte)iVar20;
              pbVar28[1] = 0x1e;
              iVar21 = func_0xfff89b14(*(undefined4 *)(pcVar27 + 4));
              if (*(int *)(pcVar27 + 4) == iVar21) {
                func_0xfff8e148((int)(char)(byte)iVar20);
                iVar21 = func_0xfff8cc60();
                *(undefined4 *)(pbVar28 + 4) = *(undefined4 *)(iVar21 + 0x14);
                *(undefined4 *)(pbVar28 + 8) = *(undefined4 *)(iVar21 + 0x18);
                iVar21 = func_0xfff8cc60(iVar20 + 0x8a);
                *(undefined4 *)(pbVar28 + 0x10) = *(undefined4 *)(iVar21 + 0x14);
                *(undefined4 *)(pbVar28 + 0x14) = *(undefined4 *)(iVar21 + 0x18);
              }
              else {
                *pbVar28 = *pbVar28 | 0x80;
              }
              puVar14 = (undefined4 *)FUN_00131910(cVar9,0);
              if (puVar14 != (undefined4 *)0x0) {
                *(undefined4 *)(pbVar28 + 0x1c) = *puVar14;
                *(undefined4 *)(pbVar28 + 0x20) = puVar14[1];
              }
              cVar9 = cVar9 + '\x01';
              break;
            }
            pbVar28 = pbVar28 + 0x24;
            unaff_r5 = unaff_r5 + 1;
          } while ((int)unaff_r5 < 0xc);
        }
        pcVar27 = pcVar27 + 0xd8;
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0xc);
    }
    break;
  case 7:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    bVar32 = false;
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    sVar7 = psVar16[3];
    if (((5 < sVar12) && (sVar12 < 0xc)) && (*(char *)(*DAT_00172e84 + 0x5755) == '\x01')) {
      pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
      iVar20 = 6;
      do {
        if ((*pcVar27 != -1) &&
           (iVar21 = func_0xfff89b14(*(undefined4 *)(pcVar27 + 4)), *(int *)(pcVar27 + 4) == iVar21)
           ) {
          unaff_r5 = 0;
          pcVar27 = (char *)(*DAT_00172e84 + 0x6f18);
          goto LAB_00172c88;
        }
        pcVar27 = pcVar27 + 0xd8;
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0xc);
      goto LAB_00172cb8;
    }
    goto LAB_00172cc4;
  case 8:
    psVar16 = *(short **)(param_1 + 0x24);
    bVar32 = false;
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    iVar20 = (int)*psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar12 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    iVar21 = (int)psVar16[2];
    if (((5 < iVar20) && (iVar20 < 0xc)) &&
       (iVar31 = *DAT_00172e84, *(char *)(iVar31 + 0x5755) == '\x01')) {
      uVar29 = 0;
      pcVar27 = (char *)(iVar31 + 0x3180);
      iVar17 = 6;
      do {
        if (*pcVar27 != -1) {
          if (*pcVar27 == iVar20) {
            pcVar27 = (char *)(iVar31 + 0x6f48);
            unaff_r5 = 0;
            goto LAB_00172e64;
          }
          uVar29 = uVar29 + 1 & 0xff;
        }
        pcVar27 = pcVar27 + 0xd8;
        iVar17 = iVar17 + 1;
      } while (iVar17 < 0xc);
      goto LAB_00172ea8;
    }
    goto LAB_00172eb4;
  case 9:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    local_4c = (uint)(ushort)(psVar16[1] - 0x60) * 0x10000;
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    local_48 = (uint)(ushort)(sVar12 - 0x80) * 0x10000;
    sVar12 = psVar16[2];
    local_48 = local_48 - *DAT_00172e88;
    local_4c = local_4c - DAT_00172e88[2];
    local_48 = func_0xfff5cb20(local_48,(int)sVar12);
    local_4c = func_0xfff5cb20(local_4c,(int)sVar12);
    piVar18 = DAT_00172e84;
    *(int *)(*DAT_00172e84 + 0x6ff0) = local_48;
    *(int *)(*piVar18 + 0x6ff4) = local_4c;
    *(char *)(*piVar18 + 0x6ff8) = (char)sVar12;
    break;
  case 10:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    pcVar27 = (char *)(*piVar18 + 0x6f4e);
    iVar20 = 0;
    do {
      if (*pcVar27 == -1) {
        unaff_r5 = 6;
        uVar29 = 0;
        pcVar30 = (char *)(*DAT_00172e84 + 0x3180);
        if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') goto LAB_00173100;
        goto LAB_00173164;
      }
      iVar20 = iVar20 + 1;
      pcVar27 = pcVar27 + 4;
    } while (iVar20 < 6);
    goto LAB_0017320c;
  case 0xb:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    pcVar27 = (char *)(*piVar18 + 0x6f66);
    iVar20 = 0;
    do {
      if (*pcVar27 == -1) {
        unaff_r5 = 6;
        uVar29 = 0;
        pcVar30 = (char *)(*DAT_00172e84 + 0x3180);
        if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') goto LAB_0017327c;
        goto LAB_001732e0;
      }
      iVar20 = iVar20 + 1;
      pcVar27 = pcVar27 + 4;
    } while (iVar20 < 6);
    goto LAB_00173460;
  case 0xc:
    puVar24 = *(undefined2 **)(param_1 + 0x24);
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
    uVar11 = *puVar24;
    (&LAB_000048a0+1)[*piVar18] = 1;
    *(char *)(*piVar18 + 0x48a2) = (char)uVar11;
    *(undefined1 *)(*piVar18 + 0x48a3) = 1;
    if (*(char *)(*piVar18 + 0x4e8d) == '\x01') {
      func_0xfff8ce20(0x2b,2);
    }
    break;
  case 0xd:
    puVar24 = *(undefined2 **)(param_1 + 0x24);
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
    uVar11 = *puVar24;
    (&LAB_000048a0+1)[*piVar18] = 2;
    *(char *)(*piVar18 + 0x48a2) = (char)uVar11;
    *(undefined1 *)(*piVar18 + 0x48a3) = 8;
    break;
  case 0xe:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    uVar23 = psVar16[1];
    cVar9 = (char)sVar12;
    if (sVar12 < 6) {
      FUN_00162e38();
      FUN_0016226c((int)cVar9,uVar23 & 0xff);
    }
    else if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') {
      pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
      iVar20 = 6;
      do {
        if (*pcVar27 != -1) {
          FUN_0016226c((int)(char)iVar20,uVar23 & 0xff);
        }
        iVar20 = iVar20 + 1;
        pcVar27 = pcVar27 + 0xd8;
      } while (iVar20 < 0xc);
    }
    else {
      FUN_0016226c((int)cVar9,uVar23 & 0xff);
    }
    iVar20 = func_0xfff8d54c((int)cVar9);
    *(undefined1 *)(iVar20 + 0x10) = *(undefined1 *)(sVar12 * 0xc + DAT_001742bc + 8);
    func_0xfff8e44c((int)cVar9);
    *(undefined1 *)(DAT_001742c0 + 1) = 1;
    break;
  case 0xf:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    uVar23 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    iVar20 = (int)psVar16[2];
    cVar9 = (char)sVar12;
    if (sVar12 < 6) {
      FUN_00162e38();
      FUN_001624a0((int)cVar9,uVar23 & 0xff,iVar20);
    }
    else if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') {
      pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
      iVar21 = 6;
      do {
        if (*pcVar27 != -1) {
          FUN_001624a0((int)(char)iVar21,uVar23 & 0xff,iVar20);
        }
        iVar21 = iVar21 + 1;
        pcVar27 = pcVar27 + 0xd8;
      } while (iVar21 < 0xc);
    }
    else {
      FUN_001624a0((int)cVar9,uVar23 & 0xff,iVar20);
    }
    break;
  case 0x10:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    uVar23 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    iVar20 = (int)psVar16[2];
    cVar9 = (char)sVar12;
    if (sVar12 < 6) {
      FUN_00162e38();
      FUN_001626b0((int)cVar9,uVar23 & 0xff,iVar20);
    }
    else if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') {
      pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
      iVar21 = 6;
      do {
        if (*pcVar27 != -1) {
          FUN_001626b0((int)(char)iVar21,uVar23 & 0xff,iVar20);
        }
        iVar21 = iVar21 + 1;
        pcVar27 = pcVar27 + 0xd8;
      } while (iVar21 < 0xc);
    }
    else {
      FUN_001626b0((int)cVar9,uVar23 & 0xff,iVar20);
    }
    break;
  case 0x11:
    puVar24 = *(undefined2 **)(param_1 + 0x24);
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
    uVar11 = *puVar24;
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 2;
    FUN_0017f450(*DAT_00172e84,(int)(char)uVar11,(int)(short)puVar24[1]);
    break;
  case 0x12:
    puVar24 = *(undefined2 **)(param_1 + 0x24);
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
    uVar11 = *puVar24;
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 2;
    FUN_0017f500(*DAT_00172e84,(int)(char)uVar11,(int)(short)puVar24[1]);
    break;
  case 0x13:
    *(undefined1 *)(*DAT_00172e84 + 0x7110) = 2;
    *(undefined1 *)(*piVar18 + 0x7111) = 0;
    break;
  case 0x14:
    *(undefined1 *)(*DAT_00172e84 + 0x7110) = 1;
    *(undefined1 *)(*piVar18 + 0x7111) = 0;
    break;
  case 0x15:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    iVar31 = (int)sVar3;
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    piVar18 = DAT_00172e84;
    sVar7 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    sVar5 = psVar16[4];
    *(char *)(*piVar18 + iVar31 + 0x1b88) = (char)sVar12;
    iVar20 = *piVar18 + 0x1b8c;
    iVar21 = iVar20 + iVar31 * 0x21c;
    FUN_0015ccb0((int)sVar12,iVar21);
    uVar11 = func_0xfff7e128(iVar31,0xffffffff,*(undefined4 *)(iVar21 + 0x10));
    *(undefined2 *)(iVar21 + 0x218) = uVar11;
    uVar29 = func_0xfffb21bc(*(undefined4 *)(iVar20 + iVar31 * 0x21c),*(undefined4 *)(iVar21 + 0xc))
    ;
    func_0xfff8099c((int)sVar5 << 4,uVar29 >> 1,*(undefined4 *)(*(int *)(iVar21 + 0xc) + 0xc));
    local_44[0] = (undefined1)sVar3;
    local_42 = *(undefined2 *)(iVar21 + 0x218);
    local_38 = 0;
    local_3a = 0;
    local_36 = **(ushort **)(iVar21 + 0x14) >> 3;
    local_34 = *(ushort *)(*(int *)(iVar21 + 0x14) + 2) >> 3;
    local_30 = *(int *)(iVar21 + 0x14) + 0xc;
    local_2c = **(ushort **)(iVar21 + 0x14) >> 3;
    local_2a = *(ushort *)(*(int *)(iVar21 + 0x14) + 2) >> 3;
    local_40 = sVar5;
    local_3e = sVar6;
    local_3c = sVar7;
    func_0xfff7e1a0(local_44);
    *(char *)(*DAT_00172e84 + iVar31 + 0x6fe0) = (char)sVar5;
    break;
  case 0x16:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    iVar21 = (int)sVar3;
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    piVar18 = DAT_00172e84;
    sVar7 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    sVar5 = psVar16[4];
    *(char *)(*piVar18 + iVar21 + 0x23fc) = (char)sVar12;
    iVar20 = *piVar18 + 0x2400;
    iVar31 = iVar20 + iVar21 * 0x21c;
    FUN_0015ccb0((int)sVar12,iVar31);
    uVar11 = func_0xfff7e164(iVar21,0xffffffff,*(undefined4 *)(iVar31 + 0x10));
    *(undefined2 *)(iVar31 + 0x218) = uVar11;
    uVar29 = func_0xfffb21bc(*(undefined4 *)(iVar20 + iVar21 * 0x21c),*(undefined4 *)(iVar31 + 0xc))
    ;
    func_0xfff809b0((int)sVar5 << 4,uVar29 >> 1,*(undefined4 *)(*(int *)(iVar31 + 0xc) + 0xc));
    local_44[0] = (undefined1)sVar3;
    local_42 = *(undefined2 *)(iVar31 + 0x218);
    local_38 = 0;
    local_3a = 0;
    local_36 = **(ushort **)(iVar31 + 0x14) >> 3;
    local_34 = *(ushort *)(*(int *)(iVar31 + 0x14) + 2) >> 3;
    local_30 = *(int *)(iVar31 + 0x14) + 0xc;
    local_2c = **(ushort **)(iVar31 + 0x14) >> 3;
    local_2a = *(ushort *)(*(int *)(iVar31 + 0x14) + 2) >> 3;
    local_40 = sVar5;
    local_3e = sVar6;
    local_3c = sVar7;
    func_0xfff7e1cc(local_44);
    *(char *)(*DAT_00172e84 + iVar21 + 0x6fe4) = (char)sVar5;
    break;
  case 0x17:
    iVar20 = *(int *)(param_1 + 0x24);
    psVar16 = (short *)(iVar20 + 2);
    *(short **)(param_1 + 0x24) = psVar16;
    *(int *)(param_1 + 0x24) = iVar20 + 4;
    uVar29 = (uint)*psVar16;
    iVar20 = uVar29 * 0x21c + *DAT_00172e84 + 0x1b8c;
    func_0xfff7e6dc(uVar29,0,0,0x20,0x18,0);
    func_0xfff7f730(uVar29 & 0xff,*(undefined2 *)(iVar20 + 0x218));
    FUN_0015ccf4(iVar20);
    piVar18 = DAT_00172e84;
    *(undefined1 *)(*DAT_00172e84 + uVar29 + 0x1b88) = 0xff;
    *(undefined1 *)(*piVar18 + uVar29 + 0x6fe0) = 0xff;
    *(undefined1 *)(*piVar18 + uVar29 + 0x6fe8) = 0xff;
    break;
  case 0x18:
    iVar20 = *(int *)(param_1 + 0x24);
    psVar16 = (short *)(iVar20 + 2);
    *(short **)(param_1 + 0x24) = psVar16;
    *(int *)(param_1 + 0x24) = iVar20 + 4;
    uVar29 = (uint)*psVar16;
    iVar20 = uVar29 * 0x21c + *DAT_00172e84 + 0x2400;
    func_0xfff7e780(uVar29,0,0,0x20,0x18,0);
    func_0xfff7f798(uVar29 & 0xff,*(undefined2 *)(iVar20 + 0x218));
    FUN_0015ccf4(iVar20);
    piVar18 = DAT_00172e84;
    *(undefined1 *)(*DAT_00172e84 + uVar29 + 0x23fc) = 0xff;
    *(undefined1 *)(*piVar18 + uVar29 + 0x6fe4) = 0xff;
    *(undefined1 *)(*piVar18 + uVar29 + 0x6fec) = 0xff;
    break;
  case 0x19:
    puVar24 = *(undefined2 **)(param_1 + 0x24);
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
    uVar11 = *puVar24;
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 2;
    iVar31 = (int)(short)puVar24[1];
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 3;
    iVar20 = (int)(short)puVar24[2];
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 4;
    iVar21 = (int)(short)puVar24[3];
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 5;
    uVar4 = puVar24[4];
    if (iVar20 == -1 && iVar21 == -1) {
      func_0xfff8e148((int)*(char *)((int)&DAT_00006c94 + *DAT_00172e84));
      iVar21 = func_0xfff8cc60();
      iVar20 = (*(short *)(iVar21 + 0x16) + 0x20) * 0x10000 >> 0x10;
      iVar21 = (*(short *)(iVar21 + 0x1a) + -0x20) * 0x10000 >> 0x10;
    }
    func_0xfff8c998(uVar11,iVar20,iVar21,uVar4,0,iVar31);
    func_0xfff8ccb4(iVar31);
    break;
  case 0x1a:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    func_0xfff8cbc8((int)*psVar16);
    break;
  case 0x1b:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    func_0xfff8cec8((int)sVar12,psVar16[1]);
    break;
  case 0x1c:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    piVar18 = DAT_001742c8;
    iVar20 = (int)*psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    iVar21 = (int)psVar16[1];
    iVar31 = *(char *)((int)&DAT_00006c94 + *piVar18) * 0xd8 + *piVar18 + 0x2c70;
    if (*(int *)(iVar31 + 8) == 0x19f) {
      iVar20 = 0x80;
      iVar21 = 0xbc;
    }
    uVar11 = func_0xfff644d0(*(undefined4 *)(iVar31 + 8));
    FUN_001307b0(uVar11,iVar20,iVar21,0,0,0,0,0,0x40);
    FUN_001318d4(0,0x10,0x40);
    break;
  case 0x1d:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    piVar18 = DAT_001742c8;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    uVar11 = func_0xfff644d0(*(undefined4 *)
                              (*(char *)((int)&DAT_00006c94 + *piVar18) * 0xd8 + *piVar18 + 0x2c78))
    ;
    FUN_001307b0(uVar11,(int)sVar12,(int)psVar16[1],0,0,0,0,0,0x40);
    FUN_001318d4(0,0x10,0x40);
    break;
  case 0x1e:
    FUN_00131238(0,0x40);
    break;
  case 0x1f:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    uVar23 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    sVar6 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    uVar10 = func_0xfff80afc(0xa00,0x100,uVar23 | sVar3 << 5 | sVar12 << 10,(int)sVar6,
                             (int)psVar16[4]);
    *(undefined1 *)(*DAT_001742c8 + 0x575a) = uVar10;
    break;
  case 0x20:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    uVar23 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    sVar6 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    uVar10 = func_0xfff80bb0(0xa00,0x100,uVar23 | sVar3 << 5 | sVar12 << 10,(int)sVar6,
                             (int)psVar16[4]);
    *(undefined1 *)(*DAT_001742c8 + 0x575a) = uVar10;
    break;
  case 0x21:
    break;
  case 0x22:
    puVar24 = *(undefined2 **)(param_1 + 0x24);
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
    FUN_00131974(0,*puVar24,1,0x40);
    break;
  case 0x23:
    FUN_00131050(0);
    break;
  case 0x24:
    cVar22 = '\0';
    cVar9 = *(char *)(*DAT_001742c8 + 0x5755);
    pcVar27 = (char *)(*DAT_001742c8 + 0x3180);
    iVar20 = 6;
    do {
      if (*pcVar27 != -1) {
        iVar21 = func_0xfff8d54c();
        if (*(short *)(iVar21 + 2) != 0) {
          unaff_r5 = 0;
          do {
            if ((uint)(byte)pcVar27[1] == 0x10 >> (unaff_r5 & 0xff)) {
              unaff_r11 = unaff_r5 & 0xff;
              break;
            }
            unaff_r5 = unaff_r5 + 1;
          } while ((int)unaff_r5 < 5);
          uVar29 = func_0xfff644d0(*(undefined4 *)(pcVar27 + 8));
          if (uVar29 != 0xffff) {
            FUN_001307b0(uVar29 & 0xffff,0xffffffff,0xffffffff,cVar22,cVar22,unaff_r11,
                         *(undefined1 *)(*DAT_001742c8 + 0x5755),cVar9 == '\0',0);
            FUN_00131974(cVar22,0,0xffffffff,0);
            FUN_001318d4(cVar22,0x10,0);
          }
        }
        cVar22 = cVar22 + '\x01';
      }
      pcVar27 = pcVar27 + 0xd8;
      iVar20 = iVar20 + 1;
    } while (iVar20 < 0xc);
    break;
  case 0x25:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    iVar20 = (int)*psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar12 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar3 = psVar16[2];
    func_0xfff7f428(iVar20,(int)sVar12,(int)sVar3);
    piVar18 = DAT_001742c8;
    *(short *)(*DAT_001742c8 + iVar20 * 8 + 0x6ffe) = sVar12;
    *(undefined2 *)(*piVar18 + iVar20 * 8 + 0x6ffc) = 0;
    *(short *)(*piVar18 + iVar20 * 8 + 0x7002) = sVar3;
    *(undefined2 *)(*piVar18 + iVar20 * 8 + 0x7000) = 0;
    break;
  case 0x26:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    iVar20 = (int)*psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar12 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar3 = psVar16[2];
    func_0xfff7f448(iVar20,(int)sVar12,(int)sVar3);
    piVar18 = DAT_001742c8;
    *(short *)(*DAT_001742c8 + iVar20 * 8 + 0x701e) = sVar12;
    *(undefined2 *)(*piVar18 + iVar20 * 8 + 0x701c) = 0;
    *(short *)((int)&DAT_00007020 + *piVar18 + iVar20 * 8 + 2) = sVar3;
    *(undefined2 *)((int)&DAT_00007020 + *piVar18 + iVar20 * 8) = 0;
    break;
  case 0x27:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    func_0xfff8cd38((int)sVar12,(int)sVar3,(int)psVar16[2]);
    break;
  case 0x28:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    iVar31 = (int)sVar3;
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    iVar21 = (int)sVar6;
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    sVar7 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    sVar5 = psVar16[4];
    iVar20 = *piVar8 + 0x6f80;
    *(short *)(iVar20 + sVar12 * 0xc) = sVar7;
    iVar20 = iVar20 + sVar12 * 0xc;
    *(short *)(iVar20 + 2) = sVar5;
    *(short *)(iVar20 + 6) = (short)(iVar31 + ((uint)(iVar31 >> 7) >> 0x18) >> 8);
    *(ushort *)(iVar20 + 4) =
         ((ushort)(byte)((uint)(iVar31 * 0x1000000 + (iVar31 >> 0x1f)) >> 0x18) |
         (ushort)((iVar31 >> 0x1f) << 8)) - (sVar3 >> 0xf);
    *(short *)(iVar20 + 10) = (short)(iVar21 + ((uint)(iVar21 >> 7) >> 0x18) >> 8);
    *(ushort *)(iVar20 + 8) =
         ((ushort)(byte)((uint)(iVar21 * 0x1000000 + (iVar21 >> 0x1f)) >> 0x18) |
         (ushort)((iVar21 >> 0x1f) << 8)) - (sVar6 >> 0xf);
    break;
  case 0x29:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    iVar31 = (int)sVar3;
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    iVar21 = (int)sVar6;
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    sVar7 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    sVar5 = psVar16[4];
    iVar20 = *piVar8 + 0x6fb0;
    *(short *)(iVar20 + sVar12 * 0xc) = sVar7;
    iVar20 = iVar20 + sVar12 * 0xc;
    *(short *)(iVar20 + 2) = sVar5;
    *(short *)(iVar20 + 6) = (short)(iVar31 + ((uint)(iVar31 >> 7) >> 0x18) >> 8);
    *(ushort *)(iVar20 + 4) =
         ((ushort)(byte)((uint)(iVar31 * 0x1000000 + (iVar31 >> 0x1f)) >> 0x18) |
         (ushort)((iVar31 >> 0x1f) << 8)) - (sVar3 >> 0xf);
    *(short *)(iVar20 + 10) = (short)(iVar21 + ((uint)(iVar21 >> 7) >> 0x18) >> 8);
    *(ushort *)(iVar20 + 8) =
         ((ushort)(byte)((uint)(iVar21 * 0x1000000 + (iVar21 >> 0x1f)) >> 0x18) |
         (ushort)((iVar21 >> 0x1f) << 8)) - (sVar6 >> 0xf);
    break;
  case 0x2a:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar3 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar6 = psVar16[1];
    iVar21 = (int)sVar6;
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar7 = psVar16[2];
    iVar20 = (int)sVar7;
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    sVar12 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    local_50 = CONCAT22((short)(iVar21 + ((uint)(iVar21 >> 7) >> 0x18) >> 8),
                        ((ushort)(byte)((uint)(iVar21 * 0x1000000 + (iVar21 >> 0x1f)) >> 0x18) |
                        (ushort)((iVar21 >> 0x1f) << 8)) - (sVar6 >> 0xf));
    local_54 = CONCAT22((short)(iVar20 + ((uint)(iVar20 >> 7) >> 0x18) >> 8),
                        ((ushort)(byte)((uint)(iVar20 * 0x1000000 + (iVar20 >> 0x1f)) >> 0x18) |
                        (ushort)((iVar20 >> 0x1f) << 8)) - (sVar7 >> 0xf));
    func_0xfff8cd74(0,(int)sVar3,local_50,local_54,sVar12,psVar16[4]);
    break;
  case 0x2b:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    func_0xfff7db90((int)sVar12,(int)sVar3,(int)sVar6,(int)psVar16[3]);
    break;
  case 0x2c:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    func_0xfff7dc20((int)sVar12,(int)sVar3,(int)sVar6,(int)psVar16[3]);
    break;
  case 0x2d:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    func_0xfff8ce20((int)sVar12,psVar16[1] & 0xff);
    break;
  case 0x2e:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    uVar23 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    sVar7 = psVar16[4];
    *(short **)(param_1 + 0x24) = psVar16 + 6;
    uVar10 = func_0xfff80aa0((uint)*(byte *)(*DAT_001742c8 + (int)sVar12 + 0x6fe0) << 4,0x10,
                             uVar23 | sVar6 << 5 | sVar3 << 10,(int)sVar7,(int)psVar16[5]);
    *(undefined1 *)(*DAT_001742c8 + (int)sVar12 + 0x6fe8) = uVar10;
    break;
  case 0x2f:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    iVar21 = (int)*psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar12 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar3 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    uVar23 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    iVar20 = (int)psVar16[4];
    uVar23 = uVar23 | sVar3 << 5 | sVar12 << 10;
    *(short **)(param_1 + 0x24) = psVar16 + 6;
    iVar31 = (int)psVar16[5];
    bVar1 = *(byte *)(*DAT_001742c8 + iVar21 + 0x6fe4);
    uVar29 = (uint)bVar1;
    if ((uVar29 == 0xff) || ((bVar1 & 0x80) == 0)) {
      uVar10 = func_0xfff80afc(uVar29 << 4,0x10,uVar23,iVar20,iVar31);
      *(undefined1 *)(*DAT_001742c8 + iVar21 + 0x6fec) = uVar10;
    }
    else {
      uVar10 = func_0xfff80afc((uVar29 & 0xffffff7f) * 0x100 + 0x100,0x100,uVar23,iVar20,iVar31);
      *(undefined1 *)(*DAT_001742c8 + iVar21 + 0x6fec) = uVar10;
    }
    break;
  case 0x30:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar3 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar6 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    uVar23 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    sVar7 = psVar16[4];
    *(short **)(param_1 + 0x24) = psVar16 + 6;
    uVar10 = func_0xfff80b58((uint)*(byte *)(*DAT_001742c8 + (int)sVar12 + 0x6fe0) << 4,0x10,
                             uVar23 | sVar6 << 5 | sVar3 << 10,(int)sVar7,(int)psVar16[5]);
    *(undefined1 *)(*DAT_001742c8 + (int)sVar12 + 0x6fe8) = uVar10;
    break;
  case 0x31:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    iVar21 = (int)*psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    sVar12 = psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    sVar3 = psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    uVar23 = psVar16[3];
    *(short **)(param_1 + 0x24) = psVar16 + 5;
    iVar20 = (int)psVar16[4];
    uVar23 = uVar23 | sVar3 << 5 | sVar12 << 10;
    *(short **)(param_1 + 0x24) = psVar16 + 6;
    iVar31 = (int)psVar16[5];
    bVar1 = *(byte *)(*DAT_001742c8 + iVar21 + 0x6fe4);
    uVar29 = (uint)bVar1;
    if ((uVar29 == 0xff) || ((bVar1 & 0x80) == 0)) {
      uVar10 = func_0xfff80bb0(uVar29 << 4,0x10,uVar23,iVar20,iVar31);
      *(undefined1 *)(*DAT_001742c8 + iVar21 + 0x6fec) = uVar10;
    }
    else {
      uVar10 = func_0xfff80bb0((uVar29 & 0xffffff7f) * 0x100 + 0x100,0x100,uVar23,iVar20,iVar31);
      *(undefined1 *)(*DAT_001742c8 + iVar21 + 0x6fec) = uVar10;
    }
    break;
  case 0x32:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    iVar20 = (int)psVar16[1];
    if (sVar12 == 0) {
      sVar12 = func_0xfff5cb20(0x20,iVar20);
      func_0xfff80aa0(0,0x100,0,0,(int)sVar12);
      func_0xfff80aa0(0x900,0x100,0,0,(int)sVar12);
      func_0xfff80aa0(0xa00,0x800,0,0,(int)sVar12);
    }
    else {
      sVar12 = func_0xfff5cb20(0x20,iVar20);
      func_0xfff80aa0(0,0x100,DAT_00175090,0,(int)sVar12);
      func_0xfff80aa0(0x900,0x100,DAT_00175090,0,(int)sVar12);
      func_0xfff80aa0(0xa00,0x800,DAT_00175090,0,(int)sVar12);
    }
    break;
  case 0x33:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    iVar20 = (int)psVar16[1];
    if (sVar12 == 0) {
      sVar12 = func_0xfff5cb20(0x20,iVar20);
      func_0xfff80b58(0,0x100,0,0,(int)sVar12);
      func_0xfff80b58(0x900,0x100,0,0,(int)sVar12);
      func_0xfff80b58(0xa00,0x800,0,0,(int)sVar12);
    }
    else {
      sVar12 = func_0xfff5cb20(0x20,iVar20);
      func_0xfff80b58(0,0x100,DAT_00175090,0,(int)sVar12);
      func_0xfff80b58(0x900,0x100,DAT_00175090,0,(int)sVar12);
      func_0xfff80b58(0xa00,0x800,DAT_00175090,0,(int)sVar12);
    }
    break;
  case 0x34:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    iVar20 = (int)psVar16[1];
    if (sVar12 == 0) {
      sVar12 = func_0xfff5cb20(0x20,iVar20);
      func_0xfff80afc(0,0x100,0,0,(int)sVar12);
      func_0xfff80afc(0x900,0x100,0,0,(int)sVar12);
      func_0xfff80afc(0xa00,0x800,0,0,(int)sVar12);
    }
    else {
      sVar12 = func_0xfff5cb20(0x20,iVar20);
      func_0xfff80afc(0,0x100,DAT_00175090,0,(int)sVar12);
      func_0xfff80afc(0x900,0x100,DAT_00175090,0,(int)sVar12);
      func_0xfff80afc(0xa00,0x800,DAT_00175090,0,(int)sVar12);
    }
    break;
  case 0x35:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    iVar20 = (int)psVar16[1];
    if (sVar12 == 0) {
      sVar12 = func_0xfff5cb20(0x20,iVar20);
      func_0xfff80bb0(0,0x100,0,0,(int)sVar12);
      func_0xfff80bb0(0x900,0x100,0,0,(int)sVar12);
      func_0xfff80bb0(0xa00,0x800,0,0,(int)sVar12);
    }
    else {
      sVar12 = func_0xfff5cb20(0x20,iVar20);
      func_0xfff80bb0(0,0x100,DAT_00175090,0,(int)sVar12);
      func_0xfff80bb0(0x900,0x100,DAT_00175090,0,(int)sVar12);
      func_0xfff80bb0(0xa00,0x800,DAT_00175090,0,(int)sVar12);
    }
    break;
  case 0x36:
    FUN_0015f0d0();
    FUN_0015ed30(3,2);
    func_0xfff7dc20(0,1,2,3);
    break;
  case 0x37:
    FUN_0015ed30(3,0);
    break;
  case 0x38:
    FUN_0015f214();
    break;
  case 0x39:
    FUN_0015f434();
    uVar29 = 0;
    iVar20 = *DAT_001742c8 + 0x18;
    do {
      FUN_0015ccf4(iVar20);
      if ((int)uVar29 < 3) {
        func_0xfff7f798(uVar29 & 0xff,*(undefined2 *)(iVar20 + 0x218));
      }
      uVar29 = uVar29 + 1;
      iVar20 = iVar20 + 0x21c;
    } while ((int)uVar29 < 4);
    break;
  case 0x3a:
    break;
  case 0x3b:
    break;
  case 0x3c:
    func_0xfff7ffb0();
    break;
  case 0x3d:
    func_0xfff7ffe0();
    break;
  case 0x3e:
    puVar19 = *(ushort **)(param_1 + 0x24);
    *(ushort **)(param_1 + 0x24) = puVar19 + 1;
    func_0xfff7db3c(*puVar19 & 0xff);
    break;
  case 0x3f:
    puVar19 = *(ushort **)(param_1 + 0x24);
    *(ushort **)(param_1 + 0x24) = puVar19 + 1;
    func_0xfff7da9c(*puVar19 & 0xff);
    break;
  case 0x40:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    FUN_0015ed08((int)*psVar16);
    break;
  case 0x41:
    puVar24 = *(undefined2 **)(param_1 + 0x24);
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
    uVar11 = *puVar24;
    func_0x0013024c(0,0);
    func_0x0013305c(uVar11);
    break;
  case 0x42:
    puVar24 = *(undefined2 **)(param_1 + 0x24);
    *(undefined2 **)(param_1 + 0x24) = puVar24 + 1;
    local_78 = 1;
    *(undefined2 *)(param_1 + 0x28) = *puVar24;
    break;
  case 0x43:
    iVar20 = 0;
    pcVar27 = (char *)(*DAT_001742c8 + 0x6f48);
    do {
      if (*pcVar27 != -1) break;
      iVar20 = iVar20 + 1;
      pcVar27 = pcVar27 + 1;
    } while (iVar20 < 6);
    if (iVar20 < 6) {
      local_78 = 1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -2;
    }
    break;
  case 0x44:
    iVar20 = func_0x00133a4c();     // this actually jumps to the routine at rom address 0x15416C (desmume address 21FFC6C)
    if (iVar20 == 0) {
      local_78 = 1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -2;
    }
    else {
      func_0xfff7e6dc(0,0,0,0x20,0x20,0);
    }
    break;
  case 0x45:
    iVar20 = FUN_00184614();
    if (iVar20 == 0) {
      local_78 = 1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -2;
    }
    break;
  case 0x46:
    psVar16 = *(short **)(param_1 + 0x24);
    *(short **)(param_1 + 0x24) = psVar16 + 1;
    sVar12 = *psVar16;
    *(short **)(param_1 + 0x24) = psVar16 + 2;
    iVar31 = (int)psVar16[1];
    *(short **)(param_1 + 0x24) = psVar16 + 3;
    iVar21 = (int)psVar16[2];
    *(short **)(param_1 + 0x24) = psVar16 + 4;
    iVar20 = DAT_001742bc;
    sVar3 = psVar16[3];
    if (sVar12 < 6) {
      iVar17 = sVar12 * 0xc;
      iVar26 = DAT_001742bc + iVar17;
      *(int *)(DAT_001742bc + iVar17) = *(int *)(DAT_001742bc + iVar17) + iVar31;
      *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + iVar21;
      if (*(int *)(iVar20 + iVar17) < 1) {
        FUN_00160dd8(0x26,0);
      }
    }
    else if (*(char *)(*DAT_00172e84 + 0x5755) == '\x01') {
      pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
      iVar20 = 6;
      piVar18 = DAT_001742c4;
      do {
        if (*pcVar27 != -1) {
          *piVar18 = *piVar18 + iVar31;
          piVar18[1] = piVar18[1] + iVar21;
        }
        pcVar27 = pcVar27 + 0xd8;
        piVar18 = piVar18 + 3;
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0xc);
    }
    else {
      iVar17 = sVar12 * 0xc;
      iVar20 = DAT_001742bc + iVar17;
      *(int *)(DAT_001742bc + iVar17) = *(int *)(DAT_001742bc + iVar17) + iVar31;
      *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + iVar21;
    }
    if (sVar3 == 0x80) {
      iVar20 = sVar12 * 0xc + DAT_001742bc;
      if ((*(char *)(iVar20 + 8) == '\x04') && (iVar31 < 0)) {
        *(undefined1 *)(iVar20 + 8) = 0xff;
      }
    }
    else {
      *(char *)(sVar12 * 0xc + DAT_001742bc + 8) = (char)sVar3;
    }
  }
  goto switchD_00171de0_caseD_47;
LAB_001732e0:
  do {
    if (*pcVar30 != -1) {
      if ((int)*pcVar30 == (int)*psVar16) break;
      uVar29 = uVar29 + 1 & 0xff;
    }
    unaff_r5 = unaff_r5 + 1;
    pcVar30 = pcVar30 + 0xd8;
  } while ((int)unaff_r5 < 0xc);
  goto LAB_0017330c;
LAB_0017327c:
  do {
    if (*pcVar30 != -1) {
      iVar20 = func_0xfff89b14(*(undefined4 *)(pcVar30 + 8));
      if (*(int *)(pcVar30 + 8) == iVar20) break;
      uVar29 = uVar29 + 1 & 0xff;
    }
    unaff_r5 = unaff_r5 + 1;
    pcVar30 = pcVar30 + 0xd8;
  } while ((int)unaff_r5 < 0xc);
  unaff_r5 = 0;
  do {
    if ((int)*pcVar27 == uVar29) break;
    unaff_r5 = unaff_r5 + 1;
  } while ((int)unaff_r5 < 6);
  if ((int)unaff_r5 < 6) goto switchD_00171de0_caseD_47;
LAB_0017330c:
  *pcVar27 = (char)uVar29;
  piVar18 = DAT_00172e84;
  pcVar27[3] = '\0';
  cVar9 = *(char *)(*piVar18 + 0x5755);
  uVar15 = func_0xfff644d0(*(undefined4 *)(pcVar30 + 8));
  if (uVar15 != DAT_001742b8) {
    unaff_r5 = 0;
    do {
      if ((uint)(byte)pcVar30[1] == 0x10 >> (unaff_r5 & 0xff)) {
        unaff_r11 = unaff_r5 & 0xff;
        break;
      }
      unaff_r5 = unaff_r5 + 1;
    } while ((int)unaff_r5 < 5);
    FUN_001307b0(uVar15 & 0xffff,0xffffffff,0xffffffff,uVar29,uVar29,unaff_r11,
                 *(undefined1 *)(*DAT_00172e84 + 0x5755),cVar9 == '\0',0);
    FUN_00131974(uVar29,0,0xffffffff,0);
    if ((*(char *)(*DAT_00172e84 + 0x5755) == '\x01') &&
       (iVar20 = func_0xfff89b14(*(undefined4 *)(pcVar30 + 4)), *(int *)(pcVar30 + 4) != iVar20)) {
      bVar32 = true;
    }
    else {
      bVar32 = false;
    }
    FUN_001318d4(uVar29,0x10,0);
    iVar20 = FUN_00131910(uVar29,0);
    cVar9 = func_0xfff80aa0((uint)*(ushort *)(iVar20 + 0x38) * 0x100 + 0xa00,0x100,0x7fff,1,1);
    pcVar27[1] = cVar9;
    if (bVar32) {
      FUN_001318d4(uVar29,0x10,0);
    }
  }
LAB_00173460:
  FUN_00160dd8(0x27,0);
  goto switchD_00171de0_caseD_47;
LAB_00173164:
  do {
    if (*pcVar30 != -1) {
      if ((int)*pcVar30 == (int)*psVar16) break;
      uVar29 = uVar29 + 1 & 0xff;
    }
    unaff_r5 = unaff_r5 + 1;
    pcVar30 = pcVar30 + 0xd8;
  } while ((int)unaff_r5 < 0xc);
  goto LAB_00173190;
LAB_00173100:
  do {
    if (*pcVar30 != -1) {
      iVar20 = func_0xfff89b14(*(undefined4 *)(pcVar30 + 8));
      if (*(int *)(pcVar30 + 8) == iVar20) break;
      uVar29 = uVar29 + 1 & 0xff;
    }
    unaff_r5 = unaff_r5 + 1;
    pcVar30 = pcVar30 + 0xd8;
  } while ((int)unaff_r5 < 0xc);
  unaff_r5 = 0;
  do {
    if ((int)*pcVar27 == uVar29) break;
    unaff_r5 = unaff_r5 + 1;
  } while ((int)unaff_r5 < 6);
  if ((int)unaff_r5 < 6) goto switchD_00171de0_caseD_47;
LAB_00173190:
  *pcVar27 = (char)uVar29;
  pcVar27[3] = '(';
  iVar20 = FUN_00131910(uVar29,0);
  if (iVar20 != 0) {
    cVar9 = func_0xfff80b58((uint)*(ushort *)(iVar20 + 0x38) * 0x100 + 0xa00,0x100,0x7fff,1,1);
    pcVar27[1] = cVar9;
  }
  uVar29 = func_0xfff88678();
  if ((uVar29 & 0x40) == 0) {
    func_0xfff67888(*(undefined4 *)(pcVar30 + 8),1);
  }
LAB_0017320c:
  FUN_00160dd8(0x26,0);
  goto switchD_00171de0_caseD_47;
  while( true ) {
    unaff_r5 = unaff_r5 + 1;
    pcVar27 = pcVar27 + 1;
    if (5 < (int)unaff_r5) break;
LAB_00172e64:
    if ((int)*pcVar27 == uVar29) break;
  }
LAB_00172ea8:
  if (5 < (int)unaff_r5) {
    bVar32 = true;
LAB_00172eb4:
    if (bVar32) {
      pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
      iVar20 = 6;
      cVar9 = '\0';
      do {
        if (*pcVar27 != -1) {
          unaff_r5 = 0;
          pcVar30 = (char *)(*DAT_00172e84 + 0x6f48);
          do {
            if (*pcVar30 == -1) {
              *pcVar30 = cVar9;
              FUN_00131974((int)*pcVar30,sVar12,iVar21,0);
              break;
            }
            pcVar30 = pcVar30 + 1;
            unaff_r5 = unaff_r5 + 1;
          } while ((int)unaff_r5 < 6);
          cVar9 = cVar9 + '\x01';
        }
        pcVar27 = pcVar27 + 0xd8;
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0xc);
    }
    else {
      iVar31 = 0;
      pcVar27 = (char *)(*DAT_00172e84 + 0x6f48);
      do {
        if (*pcVar27 == -1) {
          pcVar30 = (char *)(*DAT_00172e84 + 0x3180);
          unaff_r5 = 6;
          cVar9 = '\0';
          goto LAB_00172ef0;
        }
        pcVar27 = pcVar27 + 1;
        iVar31 = iVar31 + 1;
      } while (iVar31 < 6);
    }
  }
  goto switchD_00171de0_caseD_47;
LAB_00172ef0:
  do {
    if (*pcVar30 != -1) {
      if (*pcVar30 == iVar20) break;
      cVar9 = cVar9 + '\x01';
    }
    pcVar30 = pcVar30 + 0xd8;
    unaff_r5 = unaff_r5 + 1;
  } while ((int)unaff_r5 < 0xc);
  *pcVar27 = cVar9;
  FUN_00131974((int)*pcVar27,sVar12,iVar21,0);
  goto switchD_00171de0_caseD_47;
  while( true ) {
    unaff_r5 = unaff_r5 + 1;
    pcVar27 = pcVar27 + 4;
    if (0xb < (int)unaff_r5) break;
LAB_00172c88:
    if ((int)*pcVar27 == unaff_r5) break;
  }
LAB_00172cb8:
  if (0xb < (int)unaff_r5) {
    bVar32 = true;
LAB_00172cc4:
    if (bVar32) {
      iVar20 = 6;
      pcVar27 = (char *)(*DAT_00172e84 + 0x3180);
      do {
        if ((*pcVar27 != -1) &&
           (iVar21 = func_0xfff89b14(*(undefined4 *)(pcVar27 + 8)), *(int *)(pcVar27 + 8) == iVar21)
           ) {
          unaff_r5 = 0;
          pcVar27 = (char *)(*DAT_00172e84 + 0x6f18);
          goto LAB_00172d7c;
        }
        pcVar27 = pcVar27 + 0xd8;
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0xc);
    }
    else {
      iVar20 = 0;
      pcVar27 = (char *)(*DAT_00172e84 + 0x6f18);
      do {
        if (*pcVar27 == -1) {
          *pcVar27 = (char)sVar12;
          pcVar27[1] = '\x1e';
          *(short *)(pcVar27 + 2) = sVar7 + sVar6 * 0x20 + sVar3 * 0x400;
          break;
        }
        pcVar27 = pcVar27 + 4;
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0xc);
    }
  }
switchD_00171de0_caseD_47:
  if (local_78 != 0) goto LAB_00174f4c;
  goto LAB_00171dcc;
  while( true ) {
    pcVar27 = pcVar27 + 4;
    unaff_r5 = unaff_r5 + 1;
    if (0xb < (int)unaff_r5) break;
LAB_00172d7c:
    if (*pcVar27 == -1) {
      *pcVar27 = (char)iVar20;
      pcVar27[1] = '\x1e';
      *(short *)(pcVar27 + 2) = sVar7 + sVar6 * 0x20 + sVar3 * 0x400;
      break;
    }
  }
  goto switchD_00171de0_caseD_47;
  while( true ) {
    unaff_r5 = unaff_r5 + 1;
    iVar20 = iVar20 + 1;
    if (2 < (int)unaff_r5) break;
LAB_00172840:
    if (iVar21 == *(char *)(iVar20 + 0x386c)) break;
  }
  func_0xfff8e148((int)cVar9);
  iVar20 = func_0xfff8cc60();
  *(short *)(pcVar27 + 10) = *(short *)(iVar20 + 0x16) + 0x19;
  *(short *)(pcVar27 + 0xe) = *(short *)(iVar20 + 0x1a) + -0x1c;
  goto LAB_00172918;
  while( true ) {
    unaff_r5 = unaff_r5 + 1;
    pcVar30 = pcVar30 + 0xd8;
    if (0xb < (int)unaff_r5) break;
LAB_001728b0:
    if ((*pcVar30 != -1) && (*pcVar30 == iVar21)) {
      uVar29 = 0;
      goto LAB_001728d0;
    }
  }
  goto LAB_00172904;
  while (uVar29 = uVar29 + 1, (int)uVar29 < 5) {
LAB_001728d0:
    if ((uint)(byte)pcVar30[1] == 0x10 >> (uVar29 & 0xff)) {
      unaff_r11 = uVar29 & 0xff;
      break;
    }
  }
LAB_00172904:
  *(short *)(pcVar27 + 10) = (short)unaff_r11 * 0x30 + 0x21;
  pcVar27[0xe] = '0';
  pcVar27[0xf] = '\0';
LAB_00172918:
  uVar11 = FUN_00160914(iVar17,(int)*(short *)(pcVar27 + 10),(int)*(short *)(pcVar27 + 0xe),1);
  *(undefined2 *)(pcVar27 + 4) = uVar11;
  goto switchD_00171de0_caseD_47;
}
