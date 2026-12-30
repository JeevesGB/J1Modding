// FUN_004cd660 at 004cd660

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cd660(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  int local_bc;
  int local_ac [9];
  undefined1 local_87;
  undefined1 local_82;
  char local_81;
  int local_80;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined1 local_6c [8];
  uint uStack_64;
  char local_60 [5];
  char local_5b [4];
  char local_57 [35];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 auStack_32 [10];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_4;
  
  puVar5 = PTR_PTR_00718068;
  local_4 = DAT_0070374c;
  iVar15 = *(int *)(SUB_0075dc74 + 0x80);
  piVar2 = *(int **)(iVar15 + 0x2c);
  iVar3 = *(int *)(iVar15 + 4);
  puVar17 = (undefined4 *)&stack0xffffff78;
  for (iVar11 = 0x21; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  local_87 = 0;
  local_33 = 0;
  local_80 = piVar2[0x3e4];
  iVar11 = *(int *)(PTR_PTR_00718068 + 0x34);
  iVar6 = -iVar11;
  local_81 = (char)piVar2[0x3e3];
  piVar13 = *(int **)(iVar15 + 0x58);
  local_70 = 0;
  if (iVar11 == 0 || iVar6 < 0) {
    *piVar13 = *piVar13 + iVar11;
  }
  else {
    piVar13[1] = piVar13[1] + iVar6;
  }
  piVar13 = (int *)(iVar3 + 0xc);
  *piVar13 = *piVar13 + iVar6;
  if (*piVar13 < 0) {
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  local_78 = *(undefined4 *)(puVar5 + 0x14);
  local_7b = puVar5[0x18];
  local_7c = 0;
  local_74 = 5000;
  local_1c = *(undefined4 *)(puVar5 + 0x2c);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  if (*(int *)(puVar5 + 0x1c) == 1) {
    local_28 = *(undefined4 *)(puVar5 + 0x20);
  }
  else if (*(int *)(puVar5 + 0x1c) == 2) {
    local_24 = *(undefined4 *)(puVar5 + 0x24);
  }
  iVar15 = *(int *)(iVar15 + 8 + *(int *)(puVar5 + 0x18) * 4);
  local_34 = (char)DAT_00727c50;
  if (0 < DAT_00727c50) {
    piVar13 = &DAT_00727c58;
    puVar7 = local_6c;
    local_bc = DAT_00727c50;
    do {
      iVar11 = piVar13[3];
      iVar6 = piVar13[-1];
      iVar4 = *(int *)(&DAT_00717fd0 + iVar11 * 0xc);
      uVar14 = *(undefined4 *)(&DAT_00717fd4 + iVar11 * 0xc);
      *(undefined4 *)(puVar7 + 0x34) = *(undefined4 *)(&DAT_00717fd8 + iVar11 * 0xc);
      *(int *)(puVar7 + 4) = iVar6;
      *(undefined4 *)(puVar7 + 0x30) = uVar14;
      puVar7[1] = 0;
      *puVar7 = 1;
      *(int *)(puVar7 + 0x2c) = iVar4;
      local_70 = local_70 + iVar4;
      local_70 = local_70 + *(int *)(puVar7 + 0x30);
      local_70 = local_70 + *(int *)(puVar7 + 0x34);
      if (iVar6 == 3) {
        puVar7[0x17] = (char)piVar13[2];
        iVar11 = *piVar13;
        uVar14 = *(undefined4 *)(iVar15 + 0x22c + iVar11 * 4);
        *(int *)(puVar7 + 0x20) = iVar11;
        uVar12 = *(undefined4 *)(iVar15 + 0x234 + iVar11 * 4);
        puVar7[0xc] = 6;
LAB_004cd847:
        *(undefined4 *)(puVar7 + 0x1c) = uVar14;
        puVar7[0x24] = 1;
        *(undefined4 *)(puVar7 + 0x28) = uVar12;
      }
      else if (iVar6 == 4) {
        iVar11 = *piVar13;
        puVar7[0x17] = (char)piVar13[2];
        *(undefined4 *)(puVar7 + 0x1c) = *(undefined4 *)(iVar15 + 0x1c4 + iVar11 * 4);
        cVar1 = (&DAT_0071803c)[piVar13[1] * 4];
        puVar7[0x24] = cVar1;
        puVar7[0xc] = 6;
        *(int *)(puVar7 + 0x20) = iVar11;
        *(float *)(puVar7 + 0x28) = (float)(int)cVar1 * *(float *)(iVar15 + 0x1e4 + iVar11 * 4);
      }
      else if (iVar6 == 5) {
        iVar11 = *piVar13;
        uVar14 = *(undefined4 *)(iVar15 + 0x24c + iVar11 * 4);
        *(int *)(puVar7 + 0x20) = iVar11;
        uVar12 = *(undefined4 *)(iVar15 + 0x250 + iVar11 * 4);
        puVar7[0xc] = 3;
        puVar7[0x17] = 1;
        goto LAB_004cd847;
      }
      piVar13 = piVar13 + 6;
      puVar7 = puVar7 + 0x38;
      local_bc = local_bc + -1;
    } while (local_bc != 0);
  }
  local_bc = 0;
  if (0 < DAT_00727c50) {
    iVar15 = 0;
    do {
      local_57[iVar15 + 1] = '\0';
      local_57[iVar15 + 3] = '\0';
      pcVar10 = local_5b + iVar15 + 0xfffffffc;
      local_ac[0] = 0;
      local_ac[1] = 1;
      local_ac[2] = 2;
      *(uint *)((int)&uStack_64 + iVar15) = (uint)('\x01' < local_57[iVar15 + 2]);
      pcVar10[0] = '\0';
      pcVar10[1] = '\0';
      pcVar10[2] = '\0';
      pcVar10[3] = '\0';
      pcVar10 = local_57 + iVar15 + -4;
      pcVar10[0] = '\0';
      pcVar10[1] = '\0';
      pcVar10[2] = '\0';
      pcVar10[3] = '\0';
      local_57[iVar15] = '\0';
      local_ac[3] = 3;
      local_ac[4] = 4;
      local_ac[5] = 5;
      local_ac[6] = 6;
      local_ac[7] = 7;
      local_ac[8] = 8;
      iVar11 = 0x32;
      do {
        uVar8 = _rand();
        uVar9 = _rand();
        iVar11 = iVar11 + -1;
        iVar6 = local_ac[uVar8 % 9];
        local_ac[uVar8 % 9] = local_ac[uVar9 % 9];
        local_ac[uVar9 % 9] = iVar6;
      } while (iVar11 != 0);
      iVar11 = 0;
      while( true ) {
        iVar6 = local_ac[iVar11];
        auStack_32[iVar6] = PTR_PTR_00718068[iVar6 * 4 + 0x3c];
        if (('\x05' < local_57[iVar15 + 3]) || (local_60[iVar15] <= local_57[iVar15 + 1])) break;
        if (*(int *)(PTR_PTR_00718068 + iVar6 * 4 + 0x3c) == 0) {
          local_5b[iVar6 + iVar15 + 0xfffffffc] = '\0';
        }
        else {
          local_57[iVar15 + 3] = local_57[iVar15 + 2] + local_57[iVar15 + 3];
          local_57[iVar15 + 1] = local_57[iVar15 + 1] + '\x01';
          local_5b[iVar6 + iVar15 + 0xfffffffc] = '\x01';
        }
        iVar6 = local_ac[iVar11 + 1];
        auStack_32[iVar6] = PTR_PTR_00718068[iVar6 * 4 + 0x3c];
        if (('\x05' < local_57[iVar15 + 3]) || (local_60[iVar15] <= local_57[iVar15 + 1])) break;
        if (*(int *)(PTR_PTR_00718068 + iVar6 * 4 + 0x3c) == 0) {
          local_5b[iVar15 + iVar6 + 0xfffffffc] = '\0';
        }
        else {
          local_57[iVar15 + 3] = local_57[iVar15 + 2] + local_57[iVar15 + 3];
          local_57[iVar15 + 1] = local_57[iVar15 + 1] + '\x01';
          local_5b[iVar6 + iVar15 + 0xfffffffc] = '\x01';
        }
        iVar6 = local_ac[iVar11 + 2];
        auStack_32[iVar6] = PTR_PTR_00718068[iVar6 * 4 + 0x3c];
        if (('\x05' < local_57[iVar15 + 3]) || (local_60[iVar15] <= local_57[iVar15 + 1])) break;
        if (*(int *)(PTR_PTR_00718068 + iVar6 * 4 + 0x3c) == 0) {
          local_5b[iVar6 + iVar15 + 0xfffffffc] = '\0';
        }
        else {
          local_57[iVar15 + 3] = local_57[iVar15 + 2] + local_57[iVar15 + 3];
          local_57[iVar15 + 1] = local_57[iVar15 + 1] + '\x01';
          local_5b[iVar6 + iVar15 + 0xfffffffc] = '\x01';
        }
        iVar11 = iVar11 + 3;
        if (8 < iVar11) break;
      }
      local_bc = local_bc + 1;
      iVar15 = iVar15 + 0x38;
    } while (local_bc < DAT_00727c50);
  }
  local_82 = 0xff;
  FUN_004a4350();
  *(undefined4 *)(iVar3 + 0x620) = local_78;
  iVar15 = 0;
  piVar13 = piVar2 + 4;
  do {
    if ((char)*piVar13 == '\0') {
      piVar13 = piVar2 + iVar15 * 0x21 + 4;
      if (piVar13 != (int *)0x0) {
        piVar16 = (int *)&stack0xffffff78;
        piVar18 = piVar13;
        for (iVar15 = 0x21; iVar15 != 0; iVar15 = iVar15 + -1) {
          *piVar18 = *piVar16;
          piVar16 = piVar16 + 1;
          piVar18 = piVar18 + 1;
        }
        *(undefined1 *)piVar13 = 1;
      }
      break;
    }
    iVar15 = iVar15 + 1;
    piVar13 = piVar13 + 0x21;
  } while (iVar15 < 0x1e);
  iVar15 = 0;
  pcVar10 = (char *)((int)piVar2 + 0x17);
  while (((pcVar10[-7] == '\0' || (*pcVar10 != local_81)) || (*(int *)(pcVar10 + 1) != local_80))) {
    iVar15 = iVar15 + 1;
    pcVar10 = pcVar10 + 0x84;
    if (0x1d < iVar15) {
      _DAT_00727c30 = (int *)0x0;
LAB_004cdad1:
      DAT_00727c3c = (int)local_81;
      *(int **)(iVar3 + 0x610) = _DAT_00727c30;
      DAT_00727c38 = local_80;
      FUN_004b5c00();
      FUN_004b5c00();
      iVar15 = *(int *)(iVar3 + 0x610);
      while ((*piVar2 != (int)*(char *)(iVar15 + 7) || (piVar2[1] != *(int *)(iVar15 + 8)))) {
        thunk_FUN_01058d90(piVar2);
      }
      FUN_004c26e0(param_1);
      return;
    }
  }
  _DAT_00727c30 = piVar2 + iVar15 * 0x21 + 4;
  goto LAB_004cdad1;
}

