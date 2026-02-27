
void FUN_0015bea0(void)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  bool bVar15;
  undefined1 auStack_58 [5];
  undefined1 auStack_53 [7];
  int local_4c [10];
  
  iVar6 = func_0xfffb6334();
  uVar7 = func_0xfff88678();
  if (((uVar7 & 0x40) != 0) && (*(char *)(iVar6 + 0x2d) == '\0')) {
    iVar8 = FUN_0000d8c4();
    if (iVar8 != 0) {
      FUN_0000d904();
      cVar1 = *(char *)(iVar6 + 0x1c);
      if (((((cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04') || cVar1 == '\x06') ||
           cVar1 == '\a') || ((byte)(cVar1 - 10U) < 3)) {
        *(undefined1 *)(iVar6 + 0x2d) = 2;
        *(undefined1 *)(iVar6 + 0x1c) = 0x13;
        *(undefined1 *)(iVar6 + 0x1d) = 0;
      }
      else if (cVar1 == '\t') {
        if (*(char *)(iVar6 + 0x1d) == '\b') {
          *(undefined1 *)(iVar6 + 0x2d) = 2;
          *(undefined1 *)(iVar6 + 0x1c) = 0x13;
          *(undefined1 *)(iVar6 + 0x1d) = 0;
        }
      }
      else if (((cVar1 == '\x11') && (3 < *(byte *)(iVar6 + 0x1d))) &&
              (*(byte *)(iVar6 + 0x1d) < 0xc)) {
        *(undefined1 *)(iVar6 + 0x2d) = 2;
        *(bool *)(iVar6 + 0x2e) = 7 < *(byte *)(iVar6 + 0x1d);
        *(undefined1 *)(iVar6 + 0x1d) = 0xd;
      }
    }
    if (*(char *)(iVar6 + 0x2d) == '\0') {
      FUN_001632c4(iVar6);
    }
  }
  piVar11 = DAT_0015cc38;
  iVar8 = 0;
  do {
    iVar12 = *piVar11 + iVar8;
    iVar8 = iVar8 + 1;
    FUN_00006c98[iVar12 + 2] = (code)0x0;
    piVar3 = DAT_0015cc38;
  } while (iVar8 < 0xc);
  switch(*(undefined1 *)(iVar6 + 0x1c)) {
  case 0:
    uVar7 = func_0xfff88678();
    if (((uVar7 & 0x40) == 0) || (iVar8 = FUN_0000d94c(), iVar8 != 0)) {
      FUN_00163520(iVar6);
    }
    break;
  case 1:
    FUN_00163b8c(iVar6);
    break;
  case 2:
    FUN_00165944(iVar6);
    break;
  case 3:
    iVar8 = FUN_0017c3c0(*DAT_0015cc38,
                         (int)*(char *)(*DAT_0015cc38 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878))
    ;
    piVar11 = DAT_0015cc38;
    if ((iVar8 != 0xff) && ((iVar8 + 0xfaU & 0xff) < 2)) {
      *(undefined1 *)(*DAT_0015cc38 + 0x7110) = 1;
      *(undefined1 *)(*piVar11 + 0x7111) = 0;
    }
    *(undefined1 *)(iVar6 + 0x1c) = 4;
    break;
  case 4:
    if (*(char *)(*DAT_0015cc38 + 0x7110) == '\0') {
      *(undefined1 *)(*DAT_0015cc38 + 0x6869) = 1;
      FUN_0017c4bc(*piVar3,(int)*(char *)(*piVar3 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878));
      iVar8 = *DAT_0015cc38;
      iVar12 = (int)*(char *)(iVar8 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878);
      cVar1 = *(char *)(iVar12 * 0xd8 + iVar8 + 0x2cd0);
      if (cVar1 == -1) {
        *(undefined1 *)(DAT_0015cc3c + iVar12 * 0xc) = 0xff;
        FUN_0016226c((int)*(char *)(iVar8 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878),0);
      }
      else {
        *(char *)(DAT_0015cc3c + iVar12 * 0xc) = cVar1;
        FUN_0016226c((int)*(char *)(iVar8 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878),0);
      }
      iVar12 = func_0xfff8d54c((int)*(char *)(*DAT_0015cc38 + (uint)*(byte *)(iVar6 + 0x20) * 8 +
                                             0x3878));
      iVar8 = DAT_0015cc40;
      piVar11 = DAT_0015cc38;
      *(undefined1 *)(iVar12 + 0x10) =
           *(undefined1 *)
            (DAT_0015cc3c +
            (short)*(char *)(*DAT_0015cc38 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878) * 0xc);
      *(undefined1 *)(iVar8 + 1) = 1;
      iVar8 = FUN_0017c508(*piVar11,(int)*(char *)(*piVar11 + (uint)*(byte *)(iVar6 + 0x20) * 8 +
                                                  0x3878));
      if (iVar8 == 0) {
        if (*(char *)(*DAT_0015cc38 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878) < '\x06') {
          *(undefined1 *)(iVar6 + 0x1c) = 5;
          *(undefined1 *)(iVar6 + 0x1d) = 0;
        }
        else {
          uVar7 = func_0xfff88678();
          if ((uVar7 & 0x40) == 0) {
            *(undefined1 *)(iVar6 + 0x1c) = 8;
            *(undefined4 *)(iVar6 + 0x48) = 0x14;
          }
          else {
            *(undefined1 *)(iVar6 + 0x1c) = 7;
            *(undefined1 *)(iVar6 + 0x1d) = 0;
          }
        }
      }
      else {
        iVar12 = *DAT_0015cc38;
        *(undefined1 *)(iVar12 + 0x3eb8) =
             *(undefined1 *)(iVar12 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878);
        *(short *)(iVar12 + 0x3ebe) = (short)iVar8;
        uVar7 = func_0xfff88678();
        if ((uVar7 & 0x40) == 0) {
          *(undefined1 *)(iVar6 + 0x1c) = 0xb;
        }
        else if (*(char *)(*DAT_0015cc38 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878) < '\x06') {
          *(undefined1 *)(iVar6 + 0x2a) = 2;
          *(undefined1 *)(iVar6 + 0x1c) = 6;
        }
        else {
          *(undefined1 *)(iVar6 + 0x1c) = 7;
          *(undefined1 *)(iVar6 + 0x1d) = 0;
        }
      }
    }
    break;
  case 5:
    FUN_00165f7c(iVar6);
    break;
  case 6:
    if (*(char *)(iVar6 + 0x2b) == '\x06') {
      *(undefined1 *)(iVar6 + 0x2a) = 0;
      piVar11 = DAT_0015cc38;
      *(undefined1 *)(iVar6 + 0x2b) = 0;
      if (*(char *)(*piVar11 + 0x3ec0) == '\0') {
        *(undefined1 *)(iVar6 + 0x1c) = 0xb;
      }
      else {
        *(undefined1 *)(iVar6 + 0x1c) = 10;
        *(undefined1 *)(iVar6 + 0x1d) = 0;
      }
    }
    break;
  case 7:
    cVar1 = *(char *)(iVar6 + 0x1d);
    if (cVar1 == '\0') {
      if (*(char *)(iVar6 + 0x2b) == '\x02') {
        *(undefined1 *)(iVar6 + 0x2a) = 7;
        *(char *)(iVar6 + 0x1d) = *(char *)(iVar6 + 0x1d) + '\x01';
      }
    }
    else {
      bVar15 = cVar1 == '\x01';
      if (bVar15) {
        cVar1 = *(char *)(iVar6 + 0x2a);
      }
      if ((bVar15 && cVar1 == '\0') && (iVar8 = FUN_0000d968(), piVar11 = DAT_0015cc38, iVar8 == 0))
      {
        *(char *)(*DAT_0015cc38 + 0x3eb8) = *(char *)(*DAT_0015cc38 + 0x3eb8) + '\x06';
        if (*(char *)(*piVar11 + 0x3ec0) == '\0') {
          *(undefined1 *)(iVar6 + 0x1c) = 0xb;
        }
        else {
          *(undefined1 *)(iVar6 + 0x1c) = 9;
          *(undefined1 *)(iVar6 + 0x1d) = 0;
        }
      }
    }
    break;
  case 8:
    if (*(int *)(iVar6 + 0x48) < 1) {
      FUN_00180278(*DAT_0015cc38,
                   (int)*(char *)(*DAT_0015cc38 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878));
      *(undefined1 *)(iVar6 + 0x1c) = 0xb;
    }
    else {
      *(int *)(iVar6 + 0x48) = *(int *)(iVar6 + 0x48) + -1;
    }
    break;
  case 9:
    iVar8 = FUN_0016f2cc(iVar6);
    if (iVar8 != 0) {
      *(undefined1 *)(iVar6 + 0x1c) = 0xb;
    }
    break;
  case 10:
    cVar1 = *(char *)(iVar6 + 0x1d);
    if (cVar1 == '\0') {
      if (*(char *)(iVar6 + 0x2b) == '\x04') {
        *(undefined1 *)(iVar6 + 0x2a) = 8;
        *(char *)(iVar6 + 0x1d) = *(char *)(iVar6 + 0x1d) + '\x01';
      }
    }
    else {
      bVar15 = cVar1 == '\x01';
      if (bVar15) {
        cVar1 = *(char *)(iVar6 + 0x2a);
      }
      if ((bVar15 && cVar1 == '\0') && (iVar8 = FUN_0000d968(), iVar8 == 0)) {
        *(undefined1 *)(iVar6 + 0x2a) = 0;
        *(undefined1 *)(iVar6 + 0x2b) = 0;
        *(undefined1 *)(iVar6 + 0x1c) = 0xb;
      }
    }
    break;
  case 0xb:
    *(undefined1 *)(*DAT_0015cc38 + 0x703c) = 0;
    FUN_0016207c();
    func_0xfff8cbc8(0x1d);
    FUN_0015d1c8(0,auStack_53);
    FUN_0015cef0(auStack_53);
    FUN_0015d05c(0);
    uVar7 = func_0xfff88678();
    if ((uVar7 & 0x40) != 0) {
      FUN_0015d1c8(1,auStack_53);
      FUN_0015cef0(auStack_53);
      FUN_0015d05c(1);
    }
    iVar8 = DAT_0015cc44;
    piVar11 = DAT_0015cc38;
    uVar7 = 0;
    pcVar14 = (char *)(*DAT_0015cc38 + 0x2c70);
    do {
      iVar12 = uVar7 * 0xd8 + *piVar11;
      iVar13 = iVar8 + uVar7 * 0xc;
      *(undefined4 *)(iVar8 + uVar7 * 0xc) = *(undefined4 *)(iVar12 + 0x2c84);
      *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar12 + 0x2c8c);
      *(undefined1 *)(iVar13 + 8) = *(undefined1 *)(iVar12 + 0x2cd0);
      if (*pcVar14 != -1) {
        FUN_0016226c((int)(char)uVar7,0);
        iVar12 = func_0xfff8d54c((int)(char)uVar7);
        *(undefined1 *)(iVar12 + 0x10) = *(undefined1 *)(iVar13 + 8);
      }
      uVar7 = uVar7 + 1 & 0xffff;
      pcVar14 = pcVar14 + 0xd8;
    } while (uVar7 < 0xc);
    FUN_0017cdbc(*DAT_0015cc38,
                 (int)*(char *)(*DAT_0015cc38 + (uint)*(byte *)(iVar6 + 0x20) * 8 + 0x3878));
    *(undefined1 *)(*DAT_0015cc38 + 0x485e) = 3;
    *(char *)(iVar6 + 0x1c) = *(char *)(iVar6 + 0x1c) + '\x01';
    goto LAB_0015c604;
  case 0xc:
    LAB_0015c604:
    FUN_0016f960();
    *(undefined **)(iVar6 + 0x24) = &DAT_000043fe + *DAT_0015cc38;
    *(undefined2 *)(iVar6 + 0x28) = 0;
    *(char *)(iVar6 + 0x1c) = *(char *)(iVar6 + 0x1c) + '\x01';
    break;
  case 0xd:
    iVar12 = FUN_00171da4(iVar6);
    iVar8 = DAT_0015cc44;
    piVar11 = DAT_0015cc38;
    if (iVar12 != 0) {
      uVar7 = 0;
      pcVar14 = (char *)(*DAT_0015cc38 + 0x2c70);
      do {
        if (*pcVar14 != -1) {
          iVar13 = iVar8 + uVar7 * 0xc;
          iVar12 = *piVar11 + uVar7 * 0xd8;
          *(undefined4 *)(iVar8 + uVar7 * 0xc) = *(undefined4 *)(iVar12 + 0x2c84);
          *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar12 + 0x2c8c);
          if ((0 < *(int *)(iVar12 + 0x2c84)) && (*(char *)(iVar12 + 0x2cd0) == '\x02')) {
            *(undefined1 *)(iVar12 + 0x2cd0) = 0xff;
          }
          *(undefined1 *)(iVar13 + 8) = *(undefined1 *)(*piVar11 + uVar7 * 0xd8 + 0x2cd0);
          FUN_0016226c((int)(char)uVar7,0);
        }
        uVar7 = uVar7 + 1 & 0xffff;
        pcVar14 = pcVar14 + 0xd8;
      } while (uVar7 < 0xc);
      *(undefined1 *)(*DAT_0015cc38 + 0x3ec0) = 0;
      iVar8 = FUN_00175960();
      if (iVar8 == 0) {
        iVar8 = FUN_00175bb4();
        bVar15 = iVar8 != 0;
        if (bVar15) {
          iVar8 = 0xe;
        }
        uVar4 = (undefined1)iVar8;
        if (!bVar15) {
          uVar4 = 0xf;
        }
        *(undefined1 *)(iVar6 + 0x1c) = uVar4;
        *(undefined1 *)(iVar6 + 0x1d) = 0;
        *(undefined1 *)(*DAT_0015cc38 + 0x485e) = 0;
      }
      else {
        uVar7 = func_0xfff88678();
        if ((uVar7 & 0x40) == 0) {
          *(undefined1 *)(iVar6 + 0x1c) = 0x10;
          uVar5 = 0;
          *(undefined1 *)(iVar6 + 0x1d) = 0;
          piVar11 = DAT_0015cc38;
          *(undefined4 *)(iVar6 + 0x48) = 0x3c;
          if (*(char *)(*piVar11 + 0x703d) == '\x01') {
            iVar8 = *piVar11 + 0x2c70;
            do {
              if (*(int *)(iVar8 + 4) != 0) {
                func_0xfff67670(*(int *)(iVar8 + 4),0xf);
              }
              uVar5 = uVar5 + 1;
              iVar8 = iVar8 + 0xd8;
            } while (uVar5 < 6);
            func_0xfff886a8(0x22);
          }
        }
        else {
          *(undefined1 *)(iVar6 + 0x1c) = 0x11;
          *(undefined1 *)(iVar6 + 0x1d) = 0;
        }
      }
    }
    break;
  case 0xe:
    FUN_00175c24(iVar6);
    break;
  case 0xf:
    if (*(char *)(*DAT_0015cc38 + 0x7110) == '\0') {
      FUN_00177518(iVar6);
    }
    break;
  case 0x10:
    FUN_001784d4(iVar6);
    break;
  case 0x11:
    FUN_0017b318(iVar6);
    break;
  case 0x12:
    if (*(char *)(iVar6 + 0x44) == '\x01') {
      func_0xfffb5bb4();
      func_0xfffb5b70(7);
      func_0xfff7d854();
      func_0xfff7d884();
    }
    else {
      uVar7 = func_0xfff88678();
      if ((uVar7 & 0x40) == 0) {
        func_0xfff87b98(1);
      }
      else {
        if (*(char *)(iVar6 + 0x2d) == '\0') {
          uVar9 = 1;
        }
        else {
          uVar9 = 2;
        }
        func_0xfff87b98(uVar9);
        FUN_0000d99c();
      }
    }
    func_0xfffb6334();
    func_0xfffb62b0();
    func_0xfff88630(0);
    break;
  case 0x13:
    FUN_0017c258(iVar6);
    break;
  case 0x14:
    uVar7 = func_0xfffb4994();
    if ((uVar7 & 1) == 0) {
      uVar7 = func_0xfffb4994();
      if ((uVar7 & 4) == 0) {
        uVar7 = func_0xfffb4994();
        if ((uVar7 & 0x90) != 0) {
          *(int *)(iVar6 + 0x40) = *(int *)(iVar6 + 0x40) + 1;
        }
        uVar7 = func_0xfffb4994();
        if ((uVar7 & 0x60) != 0) {
          *(int *)(iVar6 + 0x40) = *(int *)(iVar6 + 0x40) + -1;
        }
        if (*(int *)(iVar6 + 0x40) < 0) {
          *(undefined4 *)(iVar6 + 0x40) = DAT_0015cc48;
        }
        else if (0x177 < *(int *)(iVar6 + 0x40)) {
          *(undefined4 *)(iVar6 + 0x40) = 0;
        }
      }
      else {
        func_0xfffb6334();
        func_0xfffb62b0();
      }
    }
    else {
      func_0xfff88100(*(uint *)(iVar6 + 0x40) & 0xffff,0);
      puVar10 = (undefined4 *)func_0xfff88704();
      piVar11 = DAT_0015cc38;
      iVar8 = 0;
      do {
        iVar12 = iVar8 * 4;
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*piVar11 + iVar12 + 4) = *puVar10;
        puVar10 = puVar10 + 1;
      } while (iVar8 < 5);
      func_0xfff62590(0);
      iVar8 = 0;
      local_4c[0] = 0;
      local_4c[1] = 0;
      local_4c[2] = 0;
      local_4c[3] = 0;
      local_4c[4] = 0;
      local_4c[5] = 0;
      local_4c[6] = 0;
      local_4c[7] = 0;
      local_4c[8] = 0;
      local_4c[9] = 0;
      do {
        piVar11 = (int *)func_0xfff66940(iVar8);
        uVar7 = func_0xfffb5f68(5);
        uVar7 = uVar7 & 0xffff;
        while (local_4c[uVar7] != 0) {
          uVar7 = uVar7 + 1 & 0xffff;
          if (4 < uVar7) {
            uVar7 = 0;
          }
        }
        iVar8 = iVar8 + 1;
        local_4c[uVar7] = *piVar11;
        *(undefined2 *)(piVar11 + 10) = 0xffff;
        uVar2 = (undefined2)piVar11[10];
        *(undefined2 *)((int)piVar11 + 0x26) = uVar2;
        *(undefined2 *)(piVar11 + 9) = uVar2;
        *(undefined2 *)((int)piVar11 + 0x22) = uVar2;
      } while (iVar8 < 4);
      func_0xfff66d40(local_4c);
      piVar11 = DAT_0015cc38;
      *(undefined2 *)(*DAT_0015cc38 + 0x36a4) = 0x85;
      uVar7 = 0;
      *(undefined1 *)(*piVar11 + 0x36a6) = 99;
      do {
        iVar8 = FUN_0015da28(uVar7 & 0xff);
        if (iVar8 != 0) {
          FUN_0015dc70(uVar7 & 0xff);
        }
        piVar11 = DAT_0015cc38;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < 0xc);
      iVar8 = 0;
      iVar12 = 0;
      pcVar14 = (char *)(*DAT_0015cc38 + 0x2c70);
      do {
        if (*pcVar14 != -1) {
          *(char *)(*piVar11 + iVar8 + 0x386c) = (char)iVar12;
          iVar8 = iVar8 + 1;
        }
        piVar3 = DAT_0015cc38;
        iVar12 = iVar12 + 1;
        pcVar14 = pcVar14 + 0xd8;
      } while (iVar12 < 6);
      iVar12 = 0;
      iVar8 = 6;
      pcVar14 = (char *)(*DAT_0015cc38 + 0x3180);
      do {
        if (*pcVar14 != -1) {
          *(char *)(*piVar3 + iVar12 + 0x3872) = (char)iVar8;
          iVar12 = iVar12 + 1;
        }
        iVar8 = iVar8 + 1;
        pcVar14 = pcVar14 + 0xd8;
      } while (iVar8 < 0xc);
      func_0xfff886a8(0x10);
      func_0xfff886b8();
      func_0xfff7fcc8();
      FUN_0015d1c8(0,auStack_58);
      FUN_0015cef0(auStack_58);
      FUN_0015d05c(0);
      FUN_0015e8a8(1);
      piVar11 = DAT_0015cc38;
      iVar12 = 0;
      iVar8 = 0;
      do {
        FUN_0015ea38(*piVar11 + 0x3878 + iVar8);
        iVar12 = iVar12 + 1;
        iVar8 = iVar8 + 8;
      } while (iVar12 < 200);
      FUN_0015d2f0(iVar6);
      FUN_0015d468(iVar6);
      FUN_0015d5b0(iVar6);
      *(undefined1 *)(iVar6 + 0x1c) = 1;
      *(undefined1 *)(iVar6 + 0x1d) = 0;
    }
    func_0xfffb59fc(7);
    func_0xfffb5a28(4,9,DAT_0015cc4c,*(undefined4 *)(iVar6 + 0x40));
  }
  FUN_0015f6a0();
  FUN_0016f028();
  if ((&LAB_000048a0+1)[*DAT_0015cc38] != '\0') {
    FUN_0015fa28();
  }
  if (*(char *)(*DAT_0015cc38 + 0x7110) == '\x01') {
    FUN_00177c58(iVar6);
  }
  else if (*(char *)(*DAT_0015cc38 + 0x7110) == '\x02') {
    FUN_00177f98(iVar6);
  }
  FUN_00160d7c();
  FUN_00160e2c();
  FUN_00162acc();
  func_0xfff8c704();
  uVar7 = func_0xfff88678();
  if ((uVar7 & 0x40) != 0) {
    if (*(char *)(iVar6 + 0x2d) == '\0') {
      FUN_001633cc(iVar6);
      return;
    }
    return;
  }
  return;
}

