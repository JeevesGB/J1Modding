// FUN_004e2720 at 004e2720

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2720(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iStack_160;
  int iStack_15c;
  int *piStack_158;
  undefined4 uStack_148;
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
  pcVar1 = local_104;
  if (local_144 != '\0') {
    iVar6 = -(int)pcVar1;
    cVar5 = local_144;
    do {
      *pcVar1 = cVar5;
      cVar5 = pcVar1[(int)(acStack_143 + iVar6)];
      pcVar1 = pcVar1 + 1;
    } while (cVar5 != '\0');
  }
  *pcVar1 = '\0';
  FUN_0059c000(" and key56 = %d",0);
  iVar6 = 0;
  cVar5 = local_104[0];
  while (cVar5 != '\0') {
    cVar5 = local_104[iVar6 + 1];
    iVar6 = iVar6 + 1;
  }
  pcVar1 = local_104 + iVar6;
  if (local_144 != '\0') {
    iVar6 = -(int)pcVar1;
    cVar5 = local_144;
    do {
      *pcVar1 = cVar5;
      cVar5 = pcVar1[(int)(acStack_143 + iVar6)];
      pcVar1 = pcVar1 + 1;
    } while (cVar5 != '\0');
  }
  *pcVar1 = '\0';
  FUN_0059c000(" and key50 >= %d",*param_1);
  iVar6 = 0;
  cVar5 = local_104[0];
  while (cVar5 != '\0') {
    cVar5 = local_104[iVar6 + 1];
    iVar6 = iVar6 + 1;
  }
  pcVar1 = local_104 + iVar6;
  if (local_144 != '\0') {
    iVar6 = -(int)pcVar1;
    do {
      *pcVar1 = local_144;
      local_144 = pcVar1[(int)(acStack_143 + iVar6)];
      pcVar1 = pcVar1 + 1;
    } while (local_144 != '\0');
  }
  *pcVar1 = '\0';
  if (param_2 != 0) {
    FUN_0059c000(" and key51 > 0");
    FUN_0059c0b0();
  }
  if (param_1[1] != 9999) {
    FUN_0059c000(" and key55 = %d",param_1[1]);
    FUN_0059c0b0();
  }
  if (param_1[2] != 9999) {
    FUN_0059c000(" and key58 = %d",param_1[2]);
    FUN_0059c0b0();
  }
  if (param_1[3] != 9999) {
    FUN_0059c000(" and key57 = %d",param_1[3]);
    FUN_0059c0b0();
  }
  if (param_1[4] != 9999) {
    FUN_0059c000(" and key65 = %d",param_1[4]);
    FUN_0059c0b0();
  }
  FUN_00564150(DAT_0075df64);
  if ((_DAT_007a17e0 & 1) == 0) {
    _DAT_007a17e0 = _DAT_007a17e0 | 1;
    iVar6 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar6;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a17d0 = 0;
    DAT_007a17d4 = (undefined4 *)0x0;
    _DAT_007a17d8 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar6;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a17dc = (undefined4 *)0x0;
    DAT_0075e02c = iVar6;
    _atexit((_func_4879 *)&LAB_006c7690);
  }
  puVar4 = DAT_007a17d4;
  if (DAT_007a17d4 == DAT_007a17dc) {
    iStack_160 = 1;
    iStack_15c = (int)DAT_007a17d4 - DAT_007a17d0 >> 4;
    piVar7 = &iStack_160;
    if (iStack_15c != 0) {
      piVar7 = &iStack_15c;
    }
    iVar6 = *piVar7 + iStack_15c;
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004eea60(iVar6 * 0x10);
    }
    puVar4 = (undefined4 *)FUN_00591a00();
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 2;
      puVar4[2] = 0x10;
      puVar4[3] = uStack_148;
    }
    if (DAT_007a17d0 != 0) {
      FUN_0059ade0();
    }
    DAT_007a17dc = (undefined4 *)(iVar6 * 0x10 + iVar3);
    DAT_007a17d0 = iVar3;
  }
  else if (DAT_007a17d4 != (undefined4 *)0x0) {
    *DAT_007a17d4 = 0;
    puVar4[1] = 2;
    puVar4[2] = 0x10;
    puVar4[3] = uStack_148;
    puVar4 = DAT_007a17d4;
  }
  DAT_007a17d4 = puVar4 + 4;
  if (DAT_007a17d4 == DAT_007a17dc) {
    iStack_160 = (int)DAT_007a17d4 - DAT_007a17d0 >> 4;
    iStack_15c = 1;
    piVar7 = &iStack_15c;
    if (iStack_160 != 0) {
      piVar7 = &iStack_160;
    }
    iVar6 = *piVar7 + iStack_160;
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004eea60(iVar6 * 0x10);
    }
    puVar2 = (undefined4 *)FUN_00591a00();
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 1;
      puVar2[1] = 1;
      puVar2[2] = 0;
      puVar2[3] = uStack_148;
    }
    if (DAT_007a17d0 != 0) {
      FUN_0059ade0();
    }
    DAT_007a17dc = (undefined4 *)(iVar6 * 0x10 + iVar3);
    DAT_007a17d0 = iVar3;
  }
  else {
    puVar2 = DAT_007a17d4;
    if (DAT_007a17d4 != (undefined4 *)0x0) {
      *DAT_007a17d4 = 1;
      puVar4[5] = 1;
      puVar4[6] = 0;
      puVar4[7] = uStack_148;
      puVar2 = DAT_007a17d4;
    }
  }
  DAT_007a17d4 = puVar2 + 4;
  if (DAT_007a17d4 == DAT_007a17dc) {
    iStack_160 = (int)DAT_007a17d4 - DAT_007a17d0 >> 4;
    iStack_15c = 1;
    piVar7 = &iStack_15c;
    if (iStack_160 != 0) {
      piVar7 = &iStack_160;
    }
    iVar6 = *piVar7 + iStack_160;
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004eea60(iVar6 * 0x10);
    }
    puVar4 = (undefined4 *)FUN_00591a00();
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 2;
      puVar4[1] = 1;
      puVar4[2] = 0;
      puVar4[3] = uStack_148;
    }
    if (DAT_007a17d0 != 0) {
      FUN_0059ade0();
    }
    DAT_007a17dc = (undefined4 *)(iVar6 * 0x10 + iVar3);
    DAT_007a17d0 = iVar3;
  }
  else {
    puVar4 = DAT_007a17d4;
    if (DAT_007a17d4 != (undefined4 *)0x0) {
      *DAT_007a17d4 = 2;
      puVar2[5] = 1;
      puVar2[6] = 0;
      puVar2[7] = uStack_148;
      puVar4 = DAT_007a17d4;
    }
  }
  DAT_007a17d4 = puVar4 + 4;
  if (DAT_007a17d4 == DAT_007a17dc) {
    iStack_160 = (int)DAT_007a17d4 - DAT_007a17d0 >> 4;
    iStack_15c = 1;
    piVar7 = &iStack_15c;
    if (iStack_160 != 0) {
      piVar7 = &iStack_160;
    }
    iVar6 = *piVar7 + iStack_160;
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004eea60(iVar6 * 0x10);
    }
    puVar2 = (undefined4 *)FUN_00591a00();
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 4;
      puVar2[1] = 1;
      puVar2[2] = 0;
      puVar2[3] = uStack_148;
    }
    if (DAT_007a17d0 != 0) {
      FUN_0059ade0();
    }
    DAT_007a17dc = (undefined4 *)(iVar6 * 0x10 + iVar3);
    DAT_007a17d0 = iVar3;
  }
  else {
    puVar2 = DAT_007a17d4;
    if (DAT_007a17d4 != (undefined4 *)0x0) {
      *DAT_007a17d4 = 4;
      puVar4[5] = 1;
      puVar4[6] = 0;
      puVar4[7] = uStack_148;
      puVar2 = DAT_007a17d4;
    }
  }
  DAT_007a17d4 = puVar2 + 4;
  if (DAT_007a17d4 == DAT_007a17dc) {
    iStack_160 = (int)DAT_007a17d4 - DAT_007a17d0 >> 4;
    iStack_15c = 1;
    piVar7 = &iStack_15c;
    if (iStack_160 != 0) {
      piVar7 = &iStack_160;
    }
    iVar6 = *piVar7 + iStack_160;
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004eea60(iVar6 * 0x10);
    }
    puVar4 = (undefined4 *)FUN_00591a00();
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 3;
      puVar4[1] = 1;
      puVar4[2] = 0;
      puVar4[3] = uStack_148;
    }
    if (DAT_007a17d0 != 0) {
      FUN_0059ade0();
    }
    DAT_007a17dc = (undefined4 *)(iVar6 * 0x10 + iVar3);
    DAT_007a17d0 = iVar3;
  }
  else {
    puVar4 = DAT_007a17d4;
    if (DAT_007a17d4 != (undefined4 *)0x0) {
      *DAT_007a17d4 = 3;
      puVar2[5] = 1;
      puVar2[6] = 0;
      puVar2[7] = uStack_148;
      puVar4 = DAT_007a17d4;
    }
  }
  DAT_007a17d4 = puVar4 + 4;
  if (DAT_007a17d4 == DAT_007a17dc) {
    iStack_160 = (int)DAT_007a17d4 - DAT_007a17d0 >> 4;
    iStack_15c = 1;
    piVar7 = &iStack_15c;
    if (iStack_160 != 0) {
      piVar7 = &iStack_160;
    }
    iVar6 = *piVar7 + iStack_160;
    piStack_158 = DAT_007a17d4;
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004eea60(iVar6 * 0x10);
    }
    puVar4 = (undefined4 *)FUN_00591a00();
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0xb;
      puVar4[1] = 1;
      puVar4[2] = 0;
      puVar4[3] = uStack_148;
    }
    if (DAT_007a17d0 != 0) {
      FUN_0059ade0();
    }
    DAT_007a17dc = (undefined4 *)(iVar6 * 0x10 + iVar3);
    DAT_007a17d4 = puVar4;
    DAT_007a17d0 = iVar3;
  }
  else if (DAT_007a17d4 != (undefined4 *)0x0) {
    *DAT_007a17d4 = 0xb;
    puVar4[5] = 1;
    puVar4[6] = 0;
    puVar4[7] = uStack_148;
  }
  DAT_007a17d4 = DAT_007a17d4 + 4;
  (**(code **)(*DAT_0075df64 + 0x14))
            ((-(uint)(param_2 != 0) & 0xffffffec) + 0x19,(int)DAT_007a17d4 - DAT_007a17d0 >> 4,
             DAT_007a17d0);
  FUN_00591800(&DAT_007a17d0);
  if ((_DAT_007a17e0 & 2) == 0) {
    _DAT_007a17e0 = _DAT_007a17e0 | 2;
    iVar6 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar6;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a17c0 = 0;
    DAT_007a17c4 = (undefined4 *)0x0;
    _DAT_007a17c8 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar6;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a17cc = (undefined4 *)0x0;
    DAT_0075e02c = iVar6;
    _atexit((_func_4879 *)&LAB_006c7680);
  }
  piVar7 = DAT_0075df64;
  puVar4 = (undefined4 *)FUN_005a3c90(4);
  *puVar4 = 0;
  puVar4[1] = 1;
  puVar4[2] = 0;
  puVar4[3] = 1;
  puVar4[4] = *puStack_8;
  if (DAT_007a17c4 == DAT_007a17cc) {
    FUN_00596120(DAT_007a17c4,&stack0xfffffe94,1,1);
    piVar7 = DAT_0075df64;
  }
  else {
    if (DAT_007a17c4 != (undefined4 *)0x0) {
      *DAT_007a17c4 = puVar4;
    }
    DAT_007a17c4 = DAT_007a17c4 + 1;
  }
  if (puStack_8[1] == 9999) {
    puVar4 = (undefined4 *)FUN_005a3c90(4);
    *puVar4 = 1;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 1;
    if (DAT_007a17c4 != DAT_007a17cc) goto LAB_004e2f66;
LAB_004e2fba:
    FUN_00596120(DAT_007a17c4,&stack0xfffffe94,1,1);
    piVar7 = DAT_0075df64;
  }
  else {
    puVar4 = (undefined4 *)FUN_005a3c90(4);
    *puVar4 = 1;
    puVar4[1] = 1;
    puVar4[2] = 0;
    puVar4[3] = 1;
    puVar4[4] = puStack_8[1];
    if (DAT_007a17c4 == DAT_007a17cc) goto LAB_004e2fba;
LAB_004e2f66:
    if (DAT_007a17c4 != (undefined4 *)0x0) {
      *DAT_007a17c4 = puVar4;
    }
    DAT_007a17c4 = DAT_007a17c4 + 1;
  }
  if (puStack_8[2] == 9999) {
    puVar4 = (undefined4 *)FUN_005a3c90(4);
    *puVar4 = 2;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 1;
    if (DAT_007a17c4 != DAT_007a17cc) goto LAB_004e300b;
LAB_004e3063:
    FUN_00596120(DAT_007a17c4,&stack0xfffffe94,1,1);
    piVar7 = DAT_0075df64;
  }
  else {
    puVar4 = (undefined4 *)FUN_005a3c90(4);
    *puVar4 = 2;
    puVar4[1] = 1;
    puVar4[2] = 0;
    puVar4[3] = 1;
    puVar4[4] = puStack_8[2];
    if (DAT_007a17c4 == DAT_007a17cc) goto LAB_004e3063;
LAB_004e300b:
    if (DAT_007a17c4 != (undefined4 *)0x0) {
      *DAT_007a17c4 = puVar4;
    }
    DAT_007a17c4 = DAT_007a17c4 + 1;
  }
  if (puStack_8[3] == 9999) {
    puVar4 = (undefined4 *)FUN_005a3c90(4);
    *puVar4 = 3;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 1;
    if (DAT_007a17c4 != DAT_007a17cc) goto LAB_004e30b4;
LAB_004e310c:
    FUN_00596120(DAT_007a17c4,&stack0xfffffe94,1,1);
    piVar7 = DAT_0075df64;
  }
  else {
    puVar4 = (undefined4 *)FUN_005a3c90(4);
    *puVar4 = 3;
    puVar4[1] = 1;
    puVar4[2] = 0;
    puVar4[3] = 1;
    puVar4[4] = puStack_8[3];
    if (DAT_007a17c4 == DAT_007a17cc) goto LAB_004e310c;
LAB_004e30b4:
    if (DAT_007a17c4 != (undefined4 *)0x0) {
      *DAT_007a17c4 = puVar4;
    }
    DAT_007a17c4 = DAT_007a17c4 + 1;
  }
  if (puStack_8[4] == 9999) {
    puVar4 = (undefined4 *)FUN_005a3c90(4);
    *puVar4 = 4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 1;
    if (DAT_007a17c4 == DAT_007a17cc) {
LAB_004e31b5:
      FUN_00596120(DAT_007a17c4,&stack0xfffffe94,1,1);
      piVar7 = DAT_0075df64;
      goto LAB_004e31d3;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_005a3c90(4);
    *puVar4 = 4;
    puVar4[1] = 1;
    puVar4[2] = 0;
    puVar4[3] = 1;
    puVar4[4] = puStack_8[4];
    if (DAT_007a17c4 == DAT_007a17cc) goto LAB_004e31b5;
  }
  if (DAT_007a17c4 != (undefined4 *)0x0) {
    *DAT_007a17c4 = puVar4;
  }
  DAT_007a17c4 = DAT_007a17c4 + 1;
LAB_004e31d3:
  (**(code **)(*piVar7 + 0x18))(2,(int)DAT_007a17c4 - DAT_007a17c0 >> 2,DAT_007a17c0);
  uVar8 = 0;
  if ((int)DAT_007a17c4 - DAT_007a17c0 >> 2 != 0) {
    piStack_158 = DAT_0075df64 + 7;
    do {
      FUN_005a3e80();
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((int)DAT_007a17c4 - DAT_007a17c0 >> 2));
  }
  DAT_007a17c4 = (undefined4 *)DAT_007a17c0;
  return;
}

