// __ValidateEH3RN at 00c5d857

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
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int unaff_FS_OFFSET;
  undefined1 local_24 [4];
  short *local_20;
  byte local_10;
  int local_c;
  uint *local_8;
  
  puVar4 = param_1;
  pcVar3 = DAT_0104d662;
  puVar8 = (uint *)param_1[2];
  if (((uint)puVar8 & 3) != 0) {
    return 0;
  }
  local_8 = *(uint **)(*(int *)(unaff_FS_OFFSET + 0x18) + 8);
  if ((local_8 <= puVar8) && (puVar8 < *(uint **)(*(int *)(unaff_FS_OFFSET + 0x18) + 4))) {
    return 0;
  }
  puVar1 = param_1 + 3;
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar10 = 0;
  param_1 = (uint *)0x0;
  puVar5 = puVar8;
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
  uVar10 = (uint)puVar8 & 0xfffff000;
  iVar12 = 0;
  if (0 < DAT_00f189c8) {
    do {
      if ((&DAT_00f189d0)[iVar12] == uVar10) {
        if (iVar12 < 1) {
          return 1;
        }
        iVar7 = (*DAT_0104d662)(&DAT_00f18a10,1);
        if (iVar7 != 0) {
          return 1;
        }
        if ((&DAT_00f189d0)[iVar12] == uVar10) goto LAB_00c5da52;
        iVar12 = DAT_00f189c8 + -1;
        if (iVar12 < 0) goto LAB_00c5da40;
        goto LAB_00c5da30;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < DAT_00f189c8);
  }
  iVar12 = (*DAT_0104d512)(puVar8,local_24,0x1c);
  if (iVar12 == 0) {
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
    if (((uVar2 <= (uint)((int)puVar8 - (int)local_20)) &&
        ((uint)((int)puVar8 - (int)local_20) < *(int *)((int)piVar6 + uVar9 + 0x20) + uVar2)) &&
       ((*(byte *)((int)piVar6 + uVar9 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar7 = (*DAT_0104d662)(&DAT_00f18a10,1);
  iVar12 = DAT_00f189c8;
  if (iVar7 != 0) {
    return 1;
  }
  iVar7 = DAT_00f189c8;
  if (0 < DAT_00f189c8) {
    puVar8 = (uint *)(&DAT_00f189cc + DAT_00f189c8 * 4);
    do {
      if (*puVar8 == uVar10) break;
      iVar7 = iVar7 + -1;
      puVar8 = puVar8 + -1;
    } while (0 < iVar7);
  }
  if (iVar7 == 0) {
    iVar7 = 0xf;
    if (DAT_00f189c8 < 0x10) {
      iVar7 = DAT_00f189c8;
    }
    iVar11 = 0;
    if (-1 < iVar7) {
      do {
        puVar8 = &DAT_00f189d0 + iVar11;
        uVar9 = *puVar8;
        iVar11 = iVar11 + 1;
        *puVar8 = uVar10;
        uVar10 = uVar9;
      } while (iVar11 <= iVar7);
    }
    if (iVar12 < 0x10) {
      DAT_00f189c8 = iVar12 + 1;
    }
  }
  (*DAT_0104d662)(&DAT_00f18a10,0);
  return 1;
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
LAB_00c5da30:
    if ((&DAT_00f189d0)[iVar12] == uVar10) break;
  }
  if (iVar12 < 0) {
LAB_00c5da40:
    if (DAT_00f189c8 < 0x10) {
      DAT_00f189c8 = DAT_00f189c8 + 1;
    }
    iVar12 = DAT_00f189c8 + -1;
  }
  else if (iVar12 == 0) goto LAB_00c5da6a;
LAB_00c5da52:
  iVar7 = 0;
  if (-1 < iVar12) {
    do {
      puVar8 = &DAT_00f189d0 + iVar7;
      uVar9 = *puVar8;
      iVar7 = iVar7 + 1;
      *puVar8 = uVar10;
      uVar10 = uVar9;
    } while (iVar7 <= iVar12);
  }
LAB_00c5da6a:
  (*pcVar3)(&DAT_00f18a10,0);
  return 1;
}

