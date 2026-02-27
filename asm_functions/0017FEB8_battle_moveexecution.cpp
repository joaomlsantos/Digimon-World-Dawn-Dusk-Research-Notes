
void FUN_0017feb8(undefined4 *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar7;
  
  iVar4 = func_0xfff89a9c(*param_1);
  if (iVar4 < 2) {
    unaff_r4 = 1;
  }
  else {
    unaff_r5 = FUN_0015cc50();
    iVar4 = func_0xfff89b14(*param_1);
    iVar6 = unaff_r5 + 0x510;
    iVar5 = 6;
    do {
      if (iVar4 == *(int *)(iVar6 + 0x2c78)) {
        param_1 = (undefined4 *)(iVar5 * 0xd8 + unaff_r5 + 0x2c78);
        unaff_r4 = 5;
        break;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xd8;
    } while (iVar5 < 0xc);
  }
  if (((DAT_00180274[2] != 0) && (DAT_00180274[3] == 0)) && (*DAT_00180274 < 1)) {
    *(undefined2 *)(param_2 + 2) = 0;
  }
  iVar4 = param_1[3] + (int)*(short *)(param_2 + 2);        // for the tentomon operation, this was 0136 + FFFFFF5E = 0094; do 100000000 - FFFFFF5E to obtain A2; 136 - A2 = 94
  param_1[3] = iVar4;   // write target's hp                // when attacking the 1st enemy in the field, param_1 base address is 0225ABB0
  if (iVar4 < 0) {                                          // if hp is negative
    param_1[3] = 0;                                         // turn hp to zero
    *(undefined *)(param_1 + 0x16) = 2;
    *(undefined *)((int)param_1 + 0x59) = 0;
    *(undefined2 *)((int)param_1 + 0x5a) = 0;
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      if (*(ushort *)(param_1 + 0x30) < 5) {
        *(undefined2 *)(param_1 + 0x30) = 0;
      }
      else {
        *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) - 5;
      }
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
    }
  }
  else if ((int)param_1[4] < iVar4) {                       // if max hp is lower than hp result after the move (for example, heals), then
    param_1[3] = param_1[4];                                // set current hp to max hp
  }
  if (0 < (int)param_1[6]) {                                // when param_1[6] was FFFFFFFF this condition did not trigger; probably represents -1 internally
    if (*(short *)(param_2 + 0xe) == 0) {
      iVar4 = param_1[5] + (int)*(short *)(param_2 + 4);
    }
    else {
      iVar4 = param_1[5] + (int)*(short *)(param_2 + 0xe);
    }
    param_1[5] = iVar4;
    if ((int)param_1[5] < 0) {
      param_1[5] = 0;
    }
    else if ((int)param_1[6] < (int)param_1[5]) {
      param_1[5] = param_1[6];
    }
    iVar4 = 0;
    puVar7 = param_1;
    do {
      if (*(short *)(puVar7 + 7) != -1) {
        iVar5 = func_0xfff66c40(*(short *)(puVar7 + 7));
        if ((int)param_1[5] < (int)*(short *)(iVar5 + 2)) {
          *(undefined *)((int)puVar7 + 0x1e) = 1;
        }
        else {
          *(undefined *)((int)puVar7 + 0x1e) = 0;
        }
      }
      iVar4 = iVar4 + 1;
      puVar7 = (undefined4 *)((int)puVar7 + 6);
    } while (iVar4 < 7);
  }
  cVar3 = *(char *)(param_2 + 10);
  if (cVar3 != -1) {                                // asm operation is CMP R0, #0xFF -> means that 0xFF represents -1 here
    *(undefined *)(param_1 + 0x16) = 0xff;
    cVar3 = '\0';
    *(undefined *)((int)param_1 + 0x59) = 0;
    *(undefined2 *)((int)param_1 + 0x5a) = 0;
  }
  cVar1 = *(char *)(param_2 + 6);
  if (cVar1 != -1) {
    cVar3 = *(char *)(param_1 + 0x16);
  }
  if (cVar1 != -1 && cVar3 != cVar1) {
    *(char *)(param_1 + 0x16) = cVar1;
    *(undefined *)((int)param_1 + 0x59) = *(undefined *)(param_2 + 7);
    if (*(char *)(param_2 + 6) == '\0') {
      *(undefined2 *)((int)param_1 + 0x5a) = *(undefined2 *)(param_2 + 8);
    }
    else if (*(char *)(param_2 + 6) == '\x05') {
      param_1[0x15] = param_1[0x15] + param_1[0x14];
    }
  }
  iVar4 = 0;
  if (0 < unaff_r4) {
    do {
      if (unaff_r4 == 5) {
        if (*(char *)(iVar4 * 0xd8 + unaff_r5 + 0x3180) != -1) {
          param_1 = (undefined4 *)((iVar4 + 6) * 0xd8 + unaff_r5 + 0x2c78);
          goto LAB_00180108;
        }
        goto LAB_00180244;
      }
LAB_00180108:
      if (*(char *)(param_2 + 0xb) == -1) goto LAB_00180244;
      switch(*(char *)(param_2 + 0xb)) {
      case '\0':
        goto LAB_00180188;
      case '\x01':
LAB_00180188:
        *(undefined2 *)((int)param_1 + 0x62) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\x02':
        goto LAB_00180194;
      case '\x03':
LAB_00180194:
        *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\x04':
        goto LAB_001801a0;
      case '\x05':
LAB_001801a0:
        *(undefined2 *)((int)param_1 + 0x6e) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\x06':
        goto LAB_001801ac;
      case '\a':
LAB_001801ac:
        *(undefined2 *)(param_1 + 0x1d) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\b':
        goto LAB_001801b8;
      case '\t':
LAB_001801b8:
        *(undefined2 *)(param_1 + 0x23) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\n':
        goto LAB_001801c4;
      case '\v':
LAB_001801c4:
        *(undefined2 *)((int)param_1 + 0x86) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\f':
        goto LAB_001801d0;
      case '\r':
LAB_001801d0:
        *(undefined2 *)(param_1 + 0x29) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\x0e':
        goto LAB_001801dc;
      case '\x0f':
LAB_001801dc:
        *(undefined2 *)((int)param_1 + 0x92) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\x10':
        goto LAB_001801e8;
      case '\x11':
LAB_001801e8:
        *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\x12':
        goto LAB_001801f4;
      case '\x13':
LAB_001801f4:
        *(undefined2 *)((int)param_1 + 0xaa) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\x14':
        goto LAB_00180200;
      case '\x15':
LAB_00180200:
        *(undefined2 *)((int)param_1 + 0x9e) = *(undefined2 *)(param_2 + 0xc);
        break;
      case '\x16':
        break;
      case '\x17':      // R1 had value 17 so it went to this case, which skips to line 203
        break;
      case '\x18':
        goto LAB_0018020c;
      case '\x19':
LAB_0018020c:
        iVar5 = (int)param_1 + 0x2a;
        iVar4 = 7;
        do {
          iVar4 = iVar4 + 1;
          *(undefined2 *)(iVar5 + 0x62) = *(undefined2 *)(param_2 + 0xc);
          iVar5 = iVar5 + 6;
        } while (iVar4 < 0xb);
      }
      *(undefined *)(param_1 + 0x17) = *(undefined *)(param_2 + 0xb);               // writes value in R1 to the address param_1 + 0x5c regardless of what says in this code (in the tentomon scenario this was address 0225AC0C)
      *(undefined *)((int)param_1 + 0x5d) = *(undefined *)(param_2 + 0x12);
      *(undefined2 *)((int)param_1 + 0x5e) = *(undefined2 *)(param_2 + 0xc);
LAB_00180244:
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_r4);     // i think this covers multi-hits; unaff_r4 is the number of hits                   // could also be number of digimon affected by the attack
  }
  piVar2 = DAT_00180274;
  *DAT_00180274 = *DAT_00180274 - DAT_00180274[1];
  piVar2[3] = piVar2[3] + 1;
  return;
}

