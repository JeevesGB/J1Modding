// __ValidateEH3RN at 00f6416d

/* WARNING: Removing unreachable block (ram,0x00f642f5) */
/* WARNING: Removing unreachable block (ram,0x00f6435b) */
/* WARNING: Removing unreachable block (ram,0x00f642d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int unaff_FS_OFFSET;
  undefined1 local_24 [4];
  short *local_20;
  byte local_10;
  int local_c;
  uint *local_8;
  
  puVar4 = param_1;
  pcVar3 = FUN_0041d173;
  puVar7 = (uint *)param_1[2];
  if (((uint)puVar7 & 3) != 0) {
    return 0;
  }
  local_8 = *(uint **)(*(int *)(unaff_FS_OFFSET + 0x18) + 8);
  if ((local_8 <= puVar7) && (puVar7 < *(uint **)(*(int *)(unaff_FS_OFFSET + 0x18) + 4))) {
    return 0;
  }
  puVar1 = param_1 + 3;
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar10 = 0;
  param_1 = (uint *)0x0;
  puVar5 = puVar7;
  do {
    if ((*puVar5 != 0xffffffff) && (uVar10 <= *puVar5)) {
      return 0;
    }
    if (puVar5[1] != 0) {
      param_1 = (uint *)((int)param_1 + 1);
    }
    uVar10 = uVar10 + 1;
    puVar5 = puVar5 + 3;
  } while (uVar10 <= *puVar1);
  if ((param_1 != (uint *)0x0) &&
     ((puVar1 = (uint *)puVar4[-2], puVar1 < local_8 || (puVar4 <= puVar1)))) {
    return 0;
  }
  uVar10 = (uint)puVar7 & 0xfffff000;
  iVar11 = 0;
  do {
    if (*(uint *)(iVar11 * 4 + 0x427878) == uVar10) {
      if (iVar11 < 1) {
        return 1;
      }
      iVar8 = (*FUN_0041d173)(0x4278b8,1);
      if (iVar8 != 0) {
        return 1;
      }
      if (*(uint *)(iVar11 * 4 + 0x427878) == uVar10) goto LAB_00f64368;
      iVar11 = 0x1189cf8a;
      goto LAB_00f64346;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0x1189cf8b);
  iVar11 = (*FUN_0041d13b)(puVar7,local_24,0x1c);
  if (iVar11 == 0) {
    return 0xffffffff;
  }
  if (local_c != 0x1000000) {
    return 0xffffffff;
  }
  if ((local_10 & 0xcc) != 0) {
    if (((*local_20 != 0x5a4d) ||
        (piVar6 = (int *)(*(int *)(local_20 + 0x1e) + (int)local_20), *piVar6 != 0x4550)) ||
       ((short)piVar6[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar9 = (uint)*(ushort *)(piVar6 + 5);
    if (*(short *)((int)piVar6 + 6) == 0) {
      return 0xffffffff;
    }
    uVar2 = *(uint *)((int)piVar6 + uVar9 + 0x24);
    if (((uVar2 <= (uint)((int)puVar7 - (int)local_20)) &&
        ((uint)((int)puVar7 - (int)local_20) < *(int *)((int)piVar6 + uVar9 + 0x20) + uVar2)) &&
       ((*(byte *)((int)piVar6 + uVar9 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar11 = (*FUN_0041d173)(0x4278b8,1);
  if (iVar11 != 0) {
    return 1;
  }
  iVar11 = 0x1189cf8b;
  puVar7 = (uint *)&DAT_4669b6a0;
  do {
    if (*puVar7 == uVar10) break;
    iVar11 = iVar11 + -1;
    puVar7 = puVar7 + -1;
  } while (0 < iVar11);
  if (iVar11 == 0) {
    iVar11 = 0;
    do {
      puVar7 = (uint *)(iVar11 * 4 + 0x427878);
      uVar9 = *puVar7;
      iVar11 = iVar11 + 1;
      *puVar7 = uVar10;
      uVar10 = uVar9;
    } while (iVar11 < 0x10);
  }
  (*FUN_0041d173)(0x4278b8,0);
  return 1;
  while (iVar11 = iVar11 + -1, -1 < iVar11) {
LAB_00f64346:
    if (*(uint *)(iVar11 * 4 + 0x427878) == uVar10) break;
  }
  if (iVar11 < 0) {
    iVar11 = 0x1189cf8a;
  }
  else if (iVar11 == 0) goto LAB_00f64380;
LAB_00f64368:
  iVar8 = 0;
  if (-1 < iVar11) {
    do {
      puVar7 = (uint *)(iVar8 * 4 + 0x427878);
      uVar9 = *puVar7;
      iVar8 = iVar8 + 1;
      *puVar7 = uVar10;
      uVar10 = uVar9;
    } while (iVar8 <= iVar11);
  }
LAB_00f64380:
  (*pcVar3)(0x4278b8,0);
  return 1;
}

