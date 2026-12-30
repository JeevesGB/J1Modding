// FUN_004e4de0 at 004e4de0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e4de0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int local_18;
  int local_14 [3];
  undefined4 uStack_8;
  undefined4 local_4;
  
  if (DAT_0075df64 != (int *)0x0) {
    if ((_DAT_007a1784 & 1) == 0) {
      _DAT_007a1784 = _DAT_007a1784 | 1;
      iVar4 = DAT_0075e02c + 1;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      DAT_007a1774 = 0;
      DAT_007a1778 = (undefined4 *)0x0;
      _DAT_007a177c = DAT_0075e02c;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      DAT_007a1780 = (undefined4 *)0x0;
      DAT_0075e02c = iVar4;
      _atexit((_func_4879 *)&LAB_006c76d0);
    }
    puVar3 = DAT_007a1778;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = 1;
      local_14[0] = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      piVar5 = &local_18;
      if (local_14[0] != 0) {
        piVar5 = local_14;
      }
      iVar4 = *piVar5 + local_14[0];
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 2;
        puVar3[2] = 0x10;
        puVar3[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else if (DAT_007a1778 != (undefined4 *)0x0) {
      *DAT_007a1778 = 0;
      puVar3[1] = 2;
      puVar3[2] = 0x10;
      puVar3[3] = local_4;
      puVar3 = DAT_007a1778;
    }
    DAT_007a1778 = puVar3 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 1;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar1 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 1;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = local_4;
        puVar1 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar1 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 2;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar3 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 2;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = local_4;
        puVar3 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar3 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 3;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar1 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 3;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = local_4;
        puVar1 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar1 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 4;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar3 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 4;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = local_4;
        puVar3 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar3 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 5;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar1 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 5;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = local_4;
        puVar1 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar1 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 6;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar3 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 6;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = local_4;
        puVar3 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar3 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 7;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar1 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 7;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = local_4;
        puVar1 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar1 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 8;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar3 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 8;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = local_4;
        puVar3 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar3 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar1 = (undefined4 *)FUN_00591a00();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 9;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar1 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 9;
        puVar3[5] = 1;
        puVar3[6] = 0;
        puVar3[7] = local_4;
        puVar1 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar1 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 10;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1774 = iVar2;
    }
    else {
      puVar3 = DAT_007a1778;
      if (DAT_007a1778 != (undefined4 *)0x0) {
        *DAT_007a1778 = 10;
        puVar1[5] = 1;
        puVar1[6] = 0;
        puVar1[7] = local_4;
        puVar3 = DAT_007a1778;
      }
    }
    DAT_007a1778 = puVar3 + 4;
    if (DAT_007a1778 == DAT_007a1780) {
      local_18 = (int)DAT_007a1778 - DAT_007a1774 >> 4;
      local_14[0] = 1;
      piVar5 = local_14;
      if (local_18 != 0) {
        piVar5 = &local_18;
      }
      iVar4 = *piVar5 + local_18;
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004eea60(iVar4 * 0x10);
      }
      puVar3 = (undefined4 *)FUN_00591a00();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0xb;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar3[3] = local_4;
      }
      if (DAT_007a1774 != 0) {
        FUN_0059ade0();
      }
      DAT_007a1780 = (undefined4 *)(iVar4 * 0x10 + iVar2);
      DAT_007a1778 = puVar3;
      DAT_007a1774 = iVar2;
    }
    else if (DAT_007a1778 != (undefined4 *)0x0) {
      *DAT_007a1778 = 0xb;
      puVar3[5] = 1;
      puVar3[6] = 0;
      puVar3[7] = local_4;
    }
    DAT_007a1778 = DAT_007a1778 + 4;
    (**(code **)(*DAT_0075df64 + 0x14))(1,(int)DAT_007a1778 - DAT_007a1774 >> 4,DAT_007a1774);
    FUN_00591800(&DAT_007a1774);
    (**(code **)(*DAT_0075df64 + 0x20))(1,uStack_8);
  }
  return;
}

