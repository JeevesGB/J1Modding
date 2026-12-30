// FUN_0051b120 at 0051b120

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0051b3f8) */
/* WARNING: Removing unreachable block (ram,0x0051b5f2) */

undefined4 FUN_0051b120(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int unaff_EBX;
  undefined **ppuVar12;
  int unaff_EDI;
  bool bVar13;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  int local_130;
  int local_12c;
  uint local_128;
  int local_124;
  undefined1 auStack_11c [23];
  char cStack_105;
  char local_104 [244];
  char *pcStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  iVar8 = DAT_0075e114;
  local_4 = DAT_0070374c;
  local_124 = 0;
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3[(int)(local_104 + -(int)param_2)] = cVar2;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  ppuVar4 = &PTR_DAT_006f6910;
  ppuVar5 = ppuVar4;
  if (DAT_0075e114 == 0) {
    ppuVar4 = (undefined **)&DAT_006f6908;
    ppuVar5 = ppuVar4;
  }
  do {
    cVar2 = *(char *)ppuVar4;
    ppuVar4 = (undefined **)((int)ppuVar4 + 1);
  } while (cVar2 != '\0');
  pcVar3 = &cStack_105;
  do {
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  ppuVar12 = ppuVar5;
  for (uVar11 = (uint)((int)ppuVar4 - (int)ppuVar5) >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined **)pcVar3 = *ppuVar12;
    ppuVar12 = ppuVar12 + 1;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar11 = (int)ppuVar4 - (int)ppuVar5 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar3 = *(char *)ppuVar12;
    ppuVar12 = (undefined **)((int)ppuVar12 + 1);
    pcVar3 = pcVar3 + 1;
  }
  local_128 = 0;
  bVar13 = DAT_0075e114 != 0;
  param_1[0xb] = param_4;
  local_12c = 0;
  param_1[1] = param_3;
  if ((bVar13) && (DAT_0075e118 != 0)) {
    local_128 = 0x41;
  }
  local_128 = local_128 | 0x100;
  local_130 = 0;
  if (iVar8 == 0) {
    piStack_144 = &local_130;
    piStack_148 = (int *)&DAT_0075cab8;
    piStack_14c = (int *)0x51b213;
    iVar6 = FUN_004f9940();
    iVar8 = local_130;
    if (iVar6 == 0) {
      iVar8 = local_124;
    }
    piStack_14c = (int *)0x6f7250;
  }
  else {
    piStack_144 = &local_130;
    piStack_148 = (int *)&DAT_006ed8e8;
    piStack_14c = (int *)0x51b1eb;
    iVar6 = FUN_004f9940();
    iVar8 = local_130;
    if (iVar6 == 0) {
      iVar8 = local_124;
    }
    piStack_14c = (int *)s__src_jet_jetMaterials_dx9_fx_00718370;
  }
  piStack_148 = &local_130;
  piStack_144 = (int *)0x0;
  FUN_004f96d0();
  iVar6 = *(int *)(*(int *)(iVar8 + 4) + 4);
  piVar9 = (int *)(iVar6 + 8 + iVar8);
  *piVar9 = *piVar9 + -1;
  uVar11 = *(uint *)(iVar6 + 8 + iVar8);
  puVar7 = (undefined4 *)(iVar6 + 4 + iVar8);
  if (((uVar11 & 0xfffffff) == 0) || ((uVar11 & 0x40000000) != 0)) {
    if ((int)uVar11 < 0) {
      (**(code **)*puVar7)(0);
    }
    else {
      (**(code **)*puVar7)(1);
    }
  }
  pcVar3 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  puVar7 = (undefined4 *)FUN_0059b040(&local_12c);
  bVar13 = DAT_0075e73c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar6 = (**(code **)(*(int *)*puVar7 + 4))(param_2 + (1 - (int)pcVar3),8);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar13) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  param_1[0xd] = iVar6;
  if (unaff_EBX != 0) {
    FUN_00401420();
  }
  pcVar3 = (char *)param_1[0xd];
  do {
    cVar2 = *pcStack_10;
    *pcVar3 = cVar2;
    pcStack_10 = pcStack_10 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  param_1[1] = uStack_c;
  param_1[0xb] = uStack_8;
  (**(code **)(*piStack_148 + 8))(auStack_11c,&stack0xfffffec8);
  iVar6 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar6;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_130 = 0;
  local_12c = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar6;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_128 = 0;
  DAT_0075e02c = iVar6;
  *(int *)(unaff_EDI + 0xc) = *(int *)(unaff_EDI + 0xc) + 1;
  puVar7 = param_1 + 2;
  iVar6 = FUN_005dd2c1(*param_1,*(undefined4 *)(unaff_EDI + 4),*(undefined4 *)(unaff_EDI + 8),0,
                       &stack0xfffffec8,piStack_148,param_1[0xb],puVar7,&piStack_14c);
  *(int *)(unaff_EDI + 0xc) = *(int *)(unaff_EDI + 0xc) + -1;
  if (iVar6 != 0) {
LAB_0051b3d8:
    if ((piStack_14c != (int *)0x0) &&
       (iVar8 = (**(code **)(*piStack_14c + 0x10))(piStack_14c), iVar8 != 0)) {
      (**(code **)(*piStack_14c + 0xc))(piStack_14c);
    }
    return 0;
  }
  if (piStack_14c != (int *)0x0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),piStack_14c);
    piStack_14c = (int *)0x0;
  }
  (**(code **)(*(int *)*puVar7 + 0x124))((int *)*puVar7,param_1[1]);
  iVar6 = (**(code **)(*(int *)*puVar7 + 0xc))((int *)*puVar7,param_1 + 3);
  if (iVar6 != 0) goto LAB_0051b3d8;
  iVar6 = param_1[4];
  if (iVar6 != 0) {
    piStack_144 = (int *)0x1;
    puVar7 = (undefined4 *)FUN_0059b040(&piStack_148);
    bVar13 = DAT_0075e73c != 0;
    if (bVar13) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    piVar9 = (int *)(**(code **)(*(int *)*puVar7 + 4))(iVar6 * 0x58 + 4,8);
    if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar13) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (piVar9 != (int *)0x0) {
      *piVar9 = iVar6;
      piVar9 = piVar9 + 1;
      goto LAB_0051b47d;
    }
  }
  piVar9 = (int *)0x0;
LAB_0051b47d:
  param_1[10] = piVar9;
  if ((((uint)piStack_144 & 1) != 0) && (piStack_148 != (int *)0x0)) {
    FUN_00401420();
  }
  uVar11 = 0;
  if (param_1[4] != 0) {
    iVar6 = 0;
    do {
      FUN_0051a410(param_1[10] + iVar6,iVar8,unaff_EDI);
      uVar11 = uVar11 + 1;
      iVar6 = iVar6 + 0x58;
    } while (uVar11 < (uint)param_1[4]);
  }
  iVar6 = param_1[5];
  puVar7 = (undefined4 *)FUN_0059b040(&piStack_148);
  bVar13 = DAT_0075e73c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar9 = (int *)(**(code **)(*(int *)*puVar7 + 4))(iVar6 * 0x34 + 4,8);
  if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar13) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar9 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    *piVar9 = iVar6;
    piVar10 = piVar9 + 1;
    if (-1 < iVar6 + -1) {
      piVar9 = piVar9 + 10;
      do {
        piVar9[-1] = 0;
        *piVar9 = 0;
        piVar9[1] = 0;
        piVar9[2] = 0;
        piVar9[3] = 0;
        piVar9 = piVar9 + 0xd;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  param_1[9] = piVar10;
  if (piStack_148 != (int *)0x0) {
    FUN_00401420();
  }
  uVar11 = 0;
  if (param_1[5] != 0) {
    iVar6 = 0;
    do {
      FUN_00519db0(param_1[9] + iVar6,param_1);
      uVar11 = uVar11 + 1;
      iVar6 = iVar6 + 0x34;
    } while (uVar11 < (uint)param_1[5]);
  }
  FUN_00519a00();
  iVar6 = *(int *)(*(int *)(iVar8 + 4) + 4);
  piVar9 = (int *)(iVar6 + 8 + iVar8);
  *piVar9 = *piVar9 + -1;
  puVar7 = (undefined4 *)(iVar6 + 4 + iVar8);
  uVar11 = puVar7[1];
  if (((uVar11 & 0xfffffff) == 0) || ((uVar11 & 0x40000000) != 0)) {
    if ((int)uVar11 < 0) {
      (**(code **)*puVar7)(0);
    }
    else {
      (**(code **)*puVar7)(1);
    }
  }
  if ((param_1[7] != 0) && (*(int *)(param_1[7] + 0x18) != 0)) {
    return 1;
  }
  return 0;
}

