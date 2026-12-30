// __ValidateEH3RN at 00f85b87

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int unaff_FS_OFFSET;
  undefined1 local_24 [4];
  short *local_20;
  byte local_10;
  int local_c;
  uint *local_8;
  
  puVar5 = param_1;
  pcVar4 = _DAT_10011028;
  puVar9 = (uint *)param_1[2];
  if (((uint)puVar9 & 3) != 0) {
    return 0;
  }
  local_8 = *(uint **)(*(int *)(unaff_FS_OFFSET + 0x18) + 8);
  if ((local_8 <= puVar9) && (puVar9 < *(uint **)(*(int *)(unaff_FS_OFFSET + 0x18) + 4))) {
    return 0;
  }
  puVar2 = param_1 + 3;
  if (*puVar2 == 0xffffffff) {
    return 1;
  }
  uVar11 = 0;
  param_1 = (uint *)0x0;
  puVar6 = puVar9;
  do {
    if ((*puVar6 != 0xffffffff) && (uVar11 <= *puVar6)) {
      return 0;
    }
    if (puVar6[1] != 0) {
      param_1 = (uint *)((int)param_1 + 1);
    }
    uVar11 = uVar11 + 1;
    puVar6 = puVar6 + 3;
  } while (uVar11 <= *puVar2);
  if ((param_1 != (uint *)0x0) &&
     ((puVar2 = (uint *)puVar5[-2], puVar2 < local_8 || (puVar5 <= puVar2)))) {
    return 0;
  }
  uVar11 = (uint)puVar9 & 0xfffff000;
  iVar13 = 0;
  if (0 < _DAT_100149e0) {
    do {
      if (*(uint *)(&DAT_100149e8 + iVar13 * 4) == uVar11) {
        if (iVar13 < 1) {
          return 1;
        }
        iVar8 = (*_DAT_10011028)(0x10014a28,1);
        if (iVar8 != 0) {
          return 1;
        }
        if (*(uint *)(&DAT_100149e8 + iVar13 * 4) == uVar11) goto LAB_00f85d82;
        iVar13 = _DAT_100149e0 + -1;
        if (iVar13 < 0) goto LAB_00f85d70;
        goto LAB_00f85d60;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < _DAT_100149e0);
  }
  iVar13 = (*_DAT_10011118)(puVar9,local_24,0x1c);
  if (iVar13 == 0) {
    return 0xffffffff;
  }
  if (local_c != 0x1000000) {
    return 0xffffffff;
  }
  if ((local_10 & 0xcc) != 0) {
    if (((*local_20 != 0x5a4d) ||
        (piVar7 = (int *)(*(int *)(local_20 + 0x1e) + (int)local_20), *piVar7 != 0x4550)) ||
       ((short)piVar7[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar10 = (uint)*(ushort *)(piVar7 + 5);
    if (*(short *)((int)piVar7 + 6) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)((int)piVar7 + uVar10 + 0x24);
    if (((uVar3 <= (uint)((int)puVar9 - (int)local_20)) &&
        ((uint)((int)puVar9 - (int)local_20) < *(int *)((int)piVar7 + uVar10 + 0x20) + uVar3)) &&
       ((*(byte *)((int)piVar7 + uVar10 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar8 = (*_DAT_10011028)(0x10014a28,1);
  iVar13 = _DAT_100149e0;
  if (iVar8 != 0) {
    return 1;
  }
  iVar8 = _DAT_100149e0;
  if (0 < _DAT_100149e0) {
    puVar9 = (uint *)(_DAT_100149e0 * 4 + 0x100149e4);
    do {
      if (*puVar9 == uVar11) break;
      iVar8 = iVar8 + -1;
      puVar9 = puVar9 + -1;
    } while (0 < iVar8);
  }
  if (iVar8 == 0) {
    iVar8 = 0xf;
    if (_DAT_100149e0 < 0x10) {
      iVar8 = _DAT_100149e0;
    }
    iVar12 = 0;
    if (-1 < iVar8) {
      do {
        iVar1 = iVar12 * 4;
        uVar10 = *(uint *)(&DAT_100149e8 + iVar1);
        iVar12 = iVar12 + 1;
        *(uint *)(&DAT_100149e8 + iVar1) = uVar11;
        uVar11 = uVar10;
      } while (iVar12 <= iVar8);
    }
    if (iVar13 < 0x10) {
      _DAT_100149e0 = iVar13 + 1;
    }
  }
  (*_DAT_10011028)(0x10014a28,0);
  return 1;
  while (iVar13 = iVar13 + -1, -1 < iVar13) {
LAB_00f85d60:
    if (*(uint *)(&DAT_100149e8 + iVar13 * 4) == uVar11) break;
  }
  if (iVar13 < 0) {
LAB_00f85d70:
    if (_DAT_100149e0 < 0x10) {
      _DAT_100149e0 = _DAT_100149e0 + 1;
    }
    iVar13 = _DAT_100149e0 + -1;
  }
  else if (iVar13 == 0) goto LAB_00f85d9a;
LAB_00f85d82:
  iVar8 = 0;
  if (-1 < iVar13) {
    do {
      iVar12 = iVar8 * 4;
      uVar10 = *(uint *)(&DAT_100149e8 + iVar12);
      iVar8 = iVar8 + 1;
      *(uint *)(&DAT_100149e8 + iVar12) = uVar11;
      uVar11 = uVar10;
    } while (iVar8 <= iVar13);
  }
LAB_00f85d9a:
  (*pcVar4)(0x10014a28,0);
  return 1;
}

