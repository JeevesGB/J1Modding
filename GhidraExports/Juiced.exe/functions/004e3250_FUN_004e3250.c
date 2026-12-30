// FUN_004e3250 at 004e3250

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e3250(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char cVar7;
  int iVar8;
  int **ppiVar9;
  uint uVar10;
  int *piStack_160;
  int *piStack_15c;
  int *apiStack_158 [4];
  int iStack_148;
  char local_144;
  char acStack_143 [63];
  char local_104 [252];
  undefined4 *puStack_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_0075df64 == (int *)0x0) {
    return;
  }
  local_104[0] = '\0';
  FUN_0059c000("key52 = %d",0);
  pcVar2 = local_104;
  if (local_144 != '\0') {
    iVar8 = -(int)pcVar2;
    cVar7 = local_144;
    do {
      *pcVar2 = cVar7;
      cVar7 = pcVar2[(int)(acStack_143 + iVar8)];
      pcVar2 = pcVar2 + 1;
    } while (cVar7 != '\0');
  }
  *pcVar2 = '\0';
  FUN_0059c000(" and key56 = %d",1);
  iVar8 = 0;
  cVar7 = local_104[0];
  while (cVar7 != '\0') {
    cVar7 = local_104[iVar8 + 1];
    iVar8 = iVar8 + 1;
  }
  pcVar2 = local_104 + iVar8;
  if (local_144 != '\0') {
    iVar8 = -1 - (int)pcVar2;
    cVar7 = local_144;
    do {
      *pcVar2 = cVar7;
      pcVar2 = pcVar2 + 1;
      cVar7 = pcVar2[(int)(acStack_143 + iVar8)];
    } while (cVar7 != '\0');
  }
  *pcVar2 = '\0';
  FUN_0059c000(" and key50 >= %d",*param_1);
  iVar8 = 0;
  cVar7 = local_104[0];
  while (cVar7 != '\0') {
    cVar7 = local_104[iVar8 + 1];
    iVar8 = iVar8 + 1;
  }
  pcVar2 = local_104 + iVar8;
  if (local_144 != '\0') {
    iVar8 = -1 - (int)pcVar2;
    cVar7 = local_144;
    do {
      *pcVar2 = cVar7;
      pcVar2 = pcVar2 + 1;
      cVar7 = pcVar2[(int)(acStack_143 + iVar8)];
    } while (cVar7 != '\0');
  }
  *pcVar2 = '\0';
  if (param_2 != 0) {
    FUN_0059c000(" and key51 > 0");
    FUN_0059c0b0();
  }
  if (param_1[1] != 9999) {
    FUN_0059c000(" and key55 = %d",param_1[1]);
    FUN_0059c0b0();
  }
  FUN_0059c000(" and key62 <= %d",param_1[3]);
  iVar8 = 0;
  cVar7 = local_104[0];
  while (cVar7 != '\0') {
    cVar7 = local_104[iVar8 + 1];
    iVar8 = iVar8 + 1;
  }
  pcVar2 = local_104 + iVar8;
  if (local_144 != '\0') {
    iVar8 = -1 - (int)pcVar2;
    cVar7 = local_144;
    do {
      *pcVar2 = cVar7;
      pcVar2 = pcVar2 + 1;
      cVar7 = pcVar2[(int)(acStack_143 + iVar8)];
    } while (cVar7 != '\0');
  }
  uVar1 = param_1[4];
  *pcVar2 = '\0';
  FUN_0059c000(" and key61 >= %d",uVar1);
  iVar8 = 0;
  cVar7 = local_104[0];
  while (cVar7 != '\0') {
    cVar7 = local_104[iVar8 + 1];
    iVar8 = iVar8 + 1;
  }
  pcVar2 = local_104 + iVar8;
  if (local_144 != '\0') {
    iVar8 = -1 - (int)pcVar2;
    do {
      *pcVar2 = local_144;
      pcVar2 = pcVar2 + 1;
      local_144 = pcVar2[(int)(acStack_143 + iVar8)];
    } while (local_144 != '\0');
  }
  *pcVar2 = '\0';
  if (param_1[5] != 9999) {
    FUN_0059c000(" and key63 = %d",param_1[5]);
    FUN_0059c0b0();
    if (param_1[6] != 9999) {
      FUN_0059c000(" and key64 = %d",param_1[6]);
      FUN_0059c0b0();
    }
  }
  if (param_1[7] != 9999) {
    FUN_0059c000(" and key59 = %d",param_1[7]);
    FUN_0059c0b0();
  }
  if (param_1[2] != 9999) {
    FUN_0059c000(" and key60 = %d",param_1[2]);
    FUN_0059c0b0();
  }
  if (param_1[8] != 9999) {
    FUN_0059c000(" and key65 = %d",param_1[8]);
    FUN_0059c0b0();
  }
  FUN_00564150(DAT_0075df64);
  if ((_DAT_007a17bc & 1) == 0) {
    _DAT_007a17bc = _DAT_007a17bc | 1;
    iVar8 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a17ac = 0;
    DAT_007a17b0 = (int *)0x0;
    _DAT_007a17b4 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a17b8 = (int *)0x0;
    DAT_0075e02c = iVar8;
    _atexit((_func_4879 *)&LAB_006c76b0);
  }
  piVar5 = DAT_007a17b0;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = (int *)0x1;
    piStack_15c = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    ppiVar9 = &piStack_160;
    if (piStack_15c != (int *)0x0) {
      ppiVar9 = &piStack_15c;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_15c;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar5 = (int *)FUN_00591a00();
    if (piVar5 != (int *)0x0) {
      *piVar5 = 0;
      piVar5[1] = 2;
      piVar5[2] = 0x10;
      piVar5[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else if (DAT_007a17b0 != (int *)0x0) {
    *DAT_007a17b0 = 0;
    piVar5[1] = 2;
    piVar5[2] = 0x10;
    piVar5[3] = iStack_148;
    piVar5 = DAT_007a17b0;
  }
  DAT_007a17b0 = piVar5 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    piStack_15c = (int *)0x1;
    ppiVar9 = &piStack_15c;
    if (piStack_160 != (int *)0x0) {
      ppiVar9 = &piStack_160;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_160;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar3 = (int *)FUN_00591a00();
    if (piVar3 != (int *)0x0) {
      *piVar3 = 1;
      piVar3[1] = 1;
      piVar3[2] = 0;
      piVar3[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else {
    piVar3 = DAT_007a17b0;
    if (DAT_007a17b0 != (int *)0x0) {
      *DAT_007a17b0 = 1;
      piVar5[5] = 1;
      piVar5[6] = 0;
      piVar5[7] = iStack_148;
      piVar3 = DAT_007a17b0;
    }
  }
  DAT_007a17b0 = piVar3 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    piStack_15c = (int *)0x1;
    ppiVar9 = &piStack_15c;
    if (piStack_160 != (int *)0x0) {
      ppiVar9 = &piStack_160;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_160;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar5 = (int *)FUN_00591a00();
    if (piVar5 != (int *)0x0) {
      *piVar5 = 2;
      piVar5[1] = 1;
      piVar5[2] = 0;
      piVar5[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else {
    piVar5 = DAT_007a17b0;
    if (DAT_007a17b0 != (int *)0x0) {
      *DAT_007a17b0 = 2;
      piVar3[5] = 1;
      piVar3[6] = 0;
      piVar3[7] = iStack_148;
      piVar5 = DAT_007a17b0;
    }
  }
  DAT_007a17b0 = piVar5 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    piStack_15c = (int *)0x1;
    ppiVar9 = &piStack_15c;
    if (piStack_160 != (int *)0x0) {
      ppiVar9 = &piStack_160;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_160;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar3 = (int *)FUN_00591a00();
    if (piVar3 != (int *)0x0) {
      *piVar3 = 6;
      piVar3[1] = 1;
      piVar3[2] = 0;
      piVar3[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else {
    piVar3 = DAT_007a17b0;
    if (DAT_007a17b0 != (int *)0x0) {
      *DAT_007a17b0 = 6;
      piVar5[5] = 1;
      piVar5[6] = 0;
      piVar5[7] = iStack_148;
      piVar3 = DAT_007a17b0;
    }
  }
  DAT_007a17b0 = piVar3 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    piStack_15c = (int *)0x1;
    ppiVar9 = &piStack_15c;
    if (piStack_160 != (int *)0x0) {
      ppiVar9 = &piStack_160;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_160;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar5 = (int *)FUN_00591a00();
    if (piVar5 != (int *)0x0) {
      *piVar5 = 7;
      piVar5[1] = 1;
      piVar5[2] = 0;
      piVar5[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else {
    piVar5 = DAT_007a17b0;
    if (DAT_007a17b0 != (int *)0x0) {
      *DAT_007a17b0 = 7;
      piVar3[5] = 1;
      piVar3[6] = 0;
      piVar3[7] = iStack_148;
      piVar5 = DAT_007a17b0;
    }
  }
  DAT_007a17b0 = piVar5 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    piStack_15c = (int *)0x1;
    ppiVar9 = &piStack_15c;
    if (piStack_160 != (int *)0x0) {
      ppiVar9 = &piStack_160;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_160;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar3 = (int *)FUN_00591a00();
    if (piVar3 != (int *)0x0) {
      *piVar3 = 8;
      piVar3[1] = 1;
      piVar3[2] = 0;
      piVar3[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else {
    piVar3 = DAT_007a17b0;
    if (DAT_007a17b0 != (int *)0x0) {
      *DAT_007a17b0 = 8;
      piVar5[5] = 1;
      piVar5[6] = 0;
      piVar5[7] = iStack_148;
      piVar3 = DAT_007a17b0;
    }
  }
  DAT_007a17b0 = piVar3 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    piStack_15c = (int *)0x1;
    ppiVar9 = &piStack_15c;
    if (piStack_160 != (int *)0x0) {
      ppiVar9 = &piStack_160;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_160;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar5 = (int *)FUN_00591a00();
    if (piVar5 != (int *)0x0) {
      *piVar5 = 9;
      piVar5[1] = 1;
      piVar5[2] = 0;
      piVar5[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else {
    piVar5 = DAT_007a17b0;
    if (DAT_007a17b0 != (int *)0x0) {
      *DAT_007a17b0 = 9;
      piVar3[5] = 1;
      piVar3[6] = 0;
      piVar3[7] = iStack_148;
      piVar5 = DAT_007a17b0;
    }
  }
  DAT_007a17b0 = piVar5 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    piStack_15c = (int *)0x1;
    ppiVar9 = &piStack_15c;
    if (piStack_160 != (int *)0x0) {
      ppiVar9 = &piStack_160;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_160;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar3 = (int *)FUN_00591a00();
    if (piVar3 != (int *)0x0) {
      *piVar3 = 10;
      piVar3[1] = 1;
      piVar3[2] = 0;
      piVar3[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else {
    piVar3 = DAT_007a17b0;
    if (DAT_007a17b0 != (int *)0x0) {
      *DAT_007a17b0 = 10;
      piVar5[5] = 1;
      piVar5[6] = 0;
      piVar5[7] = iStack_148;
      piVar3 = DAT_007a17b0;
    }
  }
  DAT_007a17b0 = piVar3 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    apiStack_158[0] = DAT_007a17b0;
    piStack_160 = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    piStack_15c = (int *)0x1;
    ppiVar9 = &piStack_15c;
    if (piStack_160 != (int *)0x0) {
      ppiVar9 = &piStack_160;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_160;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar5 = (int *)FUN_00591a00();
    if (piVar5 != (int *)0x0) {
      *piVar5 = 5;
      piVar5[1] = 1;
      piVar5[2] = 0;
      piVar5[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17ac = iVar4;
  }
  else {
    piVar5 = DAT_007a17b0;
    if (DAT_007a17b0 != (int *)0x0) {
      *DAT_007a17b0 = 5;
      piVar3[5] = 1;
      piVar3[6] = 0;
      piVar3[7] = iStack_148;
      piVar5 = DAT_007a17b0;
    }
  }
  DAT_007a17b0 = piVar5 + 4;
  if (DAT_007a17b0 == DAT_007a17b8) {
    piStack_160 = DAT_007a17b0;
    piStack_15c = (int *)((int)DAT_007a17b0 - DAT_007a17ac >> 4);
    apiStack_158[0] = (int *)0x1;
    ppiVar9 = apiStack_158;
    if (piStack_15c != (int *)0x0) {
      ppiVar9 = &piStack_15c;
    }
    iVar8 = (int)*ppiVar9 + (int)piStack_15c;
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004eea60(iVar8 * 0x10);
    }
    piVar5 = (int *)FUN_00591a00();
    if (piVar5 != (int *)0x0) {
      *piVar5 = 0xb;
      piVar5[1] = 1;
      piVar5[2] = 0;
      piVar5[3] = iStack_148;
    }
    if (DAT_007a17ac != 0) {
      FUN_0059ade0();
    }
    DAT_007a17b8 = (int *)(iVar8 * 0x10 + iVar4);
    DAT_007a17b0 = piVar5;
    DAT_007a17ac = iVar4;
  }
  else if (DAT_007a17b0 != (int *)0x0) {
    *DAT_007a17b0 = 0xb;
    piVar5[5] = 1;
    piVar5[6] = 0;
    piVar5[7] = iStack_148;
  }
  DAT_007a17b0 = DAT_007a17b0 + 4;
  (**(code **)(*DAT_0075df64 + 0x14))
            ((-(uint)(param_2 != 0) & 0xffffffec) + 0x19,(int)DAT_007a17b0 - DAT_007a17ac >> 4,
             DAT_007a17ac);
  FUN_00591800(&DAT_007a17ac);
  if ((_DAT_007a17bc & 2) == 0) {
    _DAT_007a17bc = _DAT_007a17bc | 2;
    iVar8 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a179c = 0;
    DAT_007a17a0 = (undefined4 *)0x0;
    _DAT_007a17a4 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a17a8 = (undefined4 *)0x0;
    DAT_0075e02c = iVar8;
    _atexit((_func_4879 *)&LAB_006c76a0);
  }
  piVar5 = DAT_0075df64;
  puVar6 = (undefined4 *)FUN_005a3c90(4);
  *puVar6 = 0;
  puVar6[1] = 1;
  puVar6[2] = 0;
  puVar6[3] = 1;
  puVar6[4] = *puStack_8;
  if (DAT_007a17a0 == DAT_007a17a8) {
    FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
    piVar5 = DAT_0075df64;
  }
  else {
    if (DAT_007a17a0 != (undefined4 *)0x0) {
      *DAT_007a17a0 = puVar6;
    }
    DAT_007a17a0 = DAT_007a17a0 + 1;
  }
  if (puStack_8[1] == 9999) {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 1;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 1;
    if (DAT_007a17a0 != DAT_007a17a8) goto LAB_004e3ea5;
LAB_004e3ef9:
    FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
    piVar5 = DAT_0075df64;
  }
  else {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 1;
    puVar6[1] = 1;
    puVar6[2] = 0;
    puVar6[3] = 1;
    puVar6[4] = puStack_8[1];
    if (DAT_007a17a0 == DAT_007a17a8) goto LAB_004e3ef9;
LAB_004e3ea5:
    if (DAT_007a17a0 != (undefined4 *)0x0) {
      *DAT_007a17a0 = puVar6;
    }
    DAT_007a17a0 = DAT_007a17a0 + 1;
  }
  if (puStack_8[2] == 9999) {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 2;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 1;
    if (DAT_007a17a0 != DAT_007a17a8) goto LAB_004e3f4a;
LAB_004e3fa2:
    FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
    piVar5 = DAT_0075df64;
  }
  else {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 2;
    puVar6[1] = 1;
    puVar6[2] = 0;
    puVar6[3] = 1;
    puVar6[4] = puStack_8[2];
    if (DAT_007a17a0 == DAT_007a17a8) goto LAB_004e3fa2;
LAB_004e3f4a:
    if (DAT_007a17a0 != (undefined4 *)0x0) {
      *DAT_007a17a0 = puVar6;
    }
    DAT_007a17a0 = DAT_007a17a0 + 1;
  }
  puVar6 = (undefined4 *)FUN_005a3c90(4);
  *puVar6 = 3;
  puVar6[1] = 1;
  puVar6[2] = 0;
  puVar6[3] = 1;
  puVar6[4] = puStack_8[3];
  if (DAT_007a17a0 == DAT_007a17a8) {
    FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
    piVar5 = DAT_0075df64;
  }
  else {
    if (DAT_007a17a0 != (undefined4 *)0x0) {
      *DAT_007a17a0 = puVar6;
    }
    DAT_007a17a0 = DAT_007a17a0 + 1;
  }
  puVar6 = (undefined4 *)FUN_005a3c90(4);
  *puVar6 = 3;
  puVar6[1] = 1;
  puVar6[2] = 0;
  puVar6[3] = 1;
  puVar6[4] = puStack_8[4];
  if (DAT_007a17a0 == DAT_007a17a8) {
    FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
    piVar5 = DAT_0075df64;
  }
  else {
    if (DAT_007a17a0 != (undefined4 *)0x0) {
      *DAT_007a17a0 = puVar6;
    }
    DAT_007a17a0 = DAT_007a17a0 + 1;
  }
  if (puStack_8[5] == 9999) {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 4;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 1;
    if (DAT_007a17a0 != DAT_007a17a8) goto LAB_004e40cb;
LAB_004e4123:
    FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
    piVar5 = DAT_0075df64;
  }
  else {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 4;
    puVar6[1] = 1;
    puVar6[2] = 0;
    puVar6[3] = 1;
    puVar6[4] = puStack_8[5];
    if (DAT_007a17a0 == DAT_007a17a8) goto LAB_004e4123;
LAB_004e40cb:
    if (DAT_007a17a0 != (undefined4 *)0x0) {
      *DAT_007a17a0 = puVar6;
    }
    DAT_007a17a0 = DAT_007a17a0 + 1;
  }
  if (puStack_8[6] == 9999) {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 5;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 1;
    if (DAT_007a17a0 != DAT_007a17a8) goto LAB_004e4174;
LAB_004e41cc:
    FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
    piVar5 = DAT_0075df64;
  }
  else {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 5;
    puVar6[1] = 1;
    puVar6[2] = 0;
    puVar6[3] = 1;
    puVar6[4] = puStack_8[6];
    if (DAT_007a17a0 == DAT_007a17a8) goto LAB_004e41cc;
LAB_004e4174:
    if (DAT_007a17a0 != (undefined4 *)0x0) {
      *DAT_007a17a0 = puVar6;
    }
    DAT_007a17a0 = DAT_007a17a0 + 1;
  }
  if (puStack_8[7] == 9999) {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 1;
    if (DAT_007a17a0 != DAT_007a17a8) goto LAB_004e421d;
LAB_004e4275:
    FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
    piVar5 = DAT_0075df64;
  }
  else {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 6;
    puVar6[1] = 1;
    puVar6[2] = 0;
    puVar6[3] = 1;
    puVar6[4] = puStack_8[7];
    if (DAT_007a17a0 == DAT_007a17a8) goto LAB_004e4275;
LAB_004e421d:
    if (DAT_007a17a0 != (undefined4 *)0x0) {
      *DAT_007a17a0 = puVar6;
    }
    DAT_007a17a0 = DAT_007a17a0 + 1;
  }
  if (puStack_8[8] == 9999) {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 7;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 1;
    if (DAT_007a17a0 == DAT_007a17a8) {
LAB_004e431e:
      FUN_00596120(DAT_007a17a0,&stack0xfffffe94,1,1);
      piVar5 = DAT_0075df64;
      goto LAB_004e433c;
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_005a3c90(4);
    *puVar6 = 7;
    puVar6[1] = 1;
    puVar6[2] = 0;
    puVar6[3] = 1;
    puVar6[4] = puStack_8[8];
    if (DAT_007a17a0 == DAT_007a17a8) goto LAB_004e431e;
  }
  if (DAT_007a17a0 != (undefined4 *)0x0) {
    *DAT_007a17a0 = puVar6;
  }
  DAT_007a17a0 = DAT_007a17a0 + 1;
LAB_004e433c:
  (**(code **)(*piVar5 + 0x18))(3,(int)DAT_007a17a0 - DAT_007a179c >> 2,DAT_007a179c);
  uVar10 = 0;
  if ((int)DAT_007a17a0 - DAT_007a179c >> 2 != 0) {
    apiStack_158[0] = DAT_0075df64 + 7;
    do {
      FUN_005a3e80();
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)((int)DAT_007a17a0 - DAT_007a179c >> 2));
  }
  DAT_007a17a0 = (undefined4 *)DAT_007a179c;
  return;
}

