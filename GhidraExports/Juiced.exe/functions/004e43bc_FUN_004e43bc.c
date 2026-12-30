// FUN_004e43bc at 004e43bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e43bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    if ((_DAT_007a1798 & 1) == 0) {
      _DAT_007a1798 = _DAT_007a1798 | 1;
      iVar4 = DAT_0075e02c + 1;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      _DAT_007a1790 = DAT_0075e02c;
      DAT_007a178c = unaff_EBX;
      DAT_007a1788 = unaff_EBX;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      DAT_0075e02c = iVar4;
      DAT_007a1794 = unaff_EBX;
      _atexit((_func_4879 *)&LAB_006c76c0);
    }
    puVar2 = DAT_007a178c;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = 1;
      param_2 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      piVar5 = &param_1;
      if (param_2 != 0) {
        piVar5 = &param_2;
      }
      iVar4 = *piVar5 + param_2;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != unaff_EBX) {
        *puVar3 = unaff_EBX;
        puVar3[1] = 2;
        puVar3[2] = 0x10;
        puVar3[3] = param_6;
      }
      if (DAT_007a1788 != unaff_EBX) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar3 = DAT_007a178c;
      if (DAT_007a178c != unaff_EBX) {
        *DAT_007a178c = unaff_EBX;
        puVar2[1] = 2;
        puVar2[2] = 0x10;
        puVar2[3] = param_6;
        puVar3 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar3 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 1;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar1 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 1;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = param_6;
        puVar1 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar1 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 2;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar3 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 2;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = param_6;
        puVar3 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar3 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 3;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar1 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 3;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = param_6;
        puVar1 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar1 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 4;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar3 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 4;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = param_6;
        puVar3 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar3 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 5;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar1 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 5;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = param_6;
        puVar1 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar1 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 6;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar3 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 6;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = param_6;
        puVar3 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar3 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 7;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar1 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 7;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = param_6;
        puVar1 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar1 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 8;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar3 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 8;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = param_6;
        puVar3 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar3 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 9;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar1 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 9;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = param_6;
        puVar1 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar1 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 10;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a1788 = puVar2;
    }
    else {
      puVar3 = DAT_007a178c;
      if (DAT_007a178c != (undefined4 *)0x0) {
        *DAT_007a178c = 10;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = param_6;
        puVar3 = DAT_007a178c;
      }
    }
    DAT_007a178c = puVar3 + 4;
    if (DAT_007a178c == DAT_007a1794) {
      param_1 = (int)DAT_007a178c - (int)DAT_007a1788 >> 4;
      param_2 = 1;
      piVar5 = &param_2;
      if (param_1 != 0) {
        piVar5 = &param_1;
      }
      iVar4 = *piVar5 + param_1;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0xb;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = param_6;
      }
      if (DAT_007a1788 != (undefined4 *)0x0) {
        FUN_0059ade0();
      }
      DAT_007a1794 = puVar2 + iVar4 * 4;
      DAT_007a178c = puVar3;
      DAT_007a1788 = puVar2;
    }
    else if (DAT_007a178c != (undefined4 *)0x0) {
      *DAT_007a178c = 0xb;
      puVar3[5] = 1;
      puVar3[6] = 0;
      puVar3[7] = param_6;
    }
    DAT_007a178c = DAT_007a178c + 4;
    (**(code **)(*DAT_0075df64 + 0x14))(1,(int)DAT_007a178c - (int)DAT_007a1788 >> 4,DAT_007a1788);
    FUN_00591800(&DAT_007a1788);
    (**(code **)(*DAT_0075df64 + 0x1c))(1,param_5);
  }
  return;
}

