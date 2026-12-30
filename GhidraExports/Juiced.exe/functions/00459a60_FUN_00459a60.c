// FUN_00459a60 at 00459a60

void FUN_00459a60(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *unaff_EDI;
  float10 fVar11;
  float local_20;
  undefined4 local_4;
  
  iVar8 = unaff_EDI[0xf];
  iVar2 = *(int *)(iVar8 + 0x10);
  local_20 = *(float *)(iVar8 + 0x34);
  uVar3 = *(undefined4 *)(iVar8 + 0x38);
  iVar9 = 0;
  uVar7 = _rand();
  piVar4 = *(int **)(unaff_EDI[0xf] + 0x1c);
  piVar1 = (int *)(*(int *)(*piVar4 + 4) + 4 + (int)piVar4);
  *piVar1 = *piVar1 + 1;
  iVar8 = *(int *)(unaff_EDI[0xf] + 0x2c);
  *unaff_EDI = iVar8;
  piVar1 = (int *)(iVar8 + 4);
  *piVar1 = *piVar1 + 1;
  iVar8 = *(int *)(unaff_EDI[0xf] + 0x44);
  unaff_EDI[10] = iVar8;
  if (iVar8 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8);
    *piVar1 = *piVar1 + 1;
  }
  if (unaff_EDI[0xc] == 0) {
    unaff_EDI[0xb] = 0;
  }
  else {
    piVar5 = *(int **)(unaff_EDI[0xf] + 0x20);
    piVar1 = (int *)(*(int *)(*piVar5 + 4) + 4 + (int)piVar5);
    *piVar1 = *piVar1 + 1;
    iVar8 = *(int *)(unaff_EDI[0xf] + 0x30);
    unaff_EDI[0xb] = iVar8;
    piVar1 = (int *)(iVar8 + 4);
    *piVar1 = *piVar1 + 1;
    FUN_005b3cf0(unaff_EDI[1],piVar5,0);
    iVar8 = unaff_EDI[1];
    if ((0 < (int)(*(int *)(iVar8 + 0x11c) - *(int *)(iVar8 + 0x118) & 0xfffffffcU)) &&
       (iVar8 = **(int **)(iVar8 + 0x118), iVar8 != 0)) {
      fVar11 = (float10)FUN_00407910(local_20);
      local_20 = (float)fVar11;
      FUN_00534390(local_20);
      *(undefined4 *)(iVar8 + 0x60) = 0;
      *(undefined4 *)(iVar8 + 100) = uVar3;
      *(undefined4 *)(iVar8 + 0x68) = 0;
      *(undefined4 *)(iVar8 + 0x6c) = local_4;
    }
    iVar9 = 1;
    FUN_00458f90(DAT_007243c0,uVar7 % 3);
    iVar8 = *(int *)(*piVar5 + 4);
    piVar1 = (int *)(iVar8 + 4 + (int)piVar5);
    *piVar1 = *piVar1 + -1;
    uVar6 = *(uint *)(iVar8 + 4 + (int)piVar5);
    if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
      if ((int)uVar6 < 0) {
        (*(code *)**(undefined4 **)(iVar8 + (int)piVar5))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar8 + (int)piVar5))(1);
      }
    }
  }
  FUN_005b3cf0(unaff_EDI[1],piVar4,0);
  iVar8 = unaff_EDI[1];
  if ((iVar9 < *(int *)(iVar8 + 0x11c) - *(int *)(iVar8 + 0x118) >> 2) &&
     (iVar8 = *(int *)(*(int *)(iVar8 + 0x118) + iVar9 * 4), iVar8 != 0)) {
    fVar11 = (float10)FUN_00407910(local_20);
    local_20 = (float)fVar11;
    FUN_00534390(local_20);
    *(undefined4 *)(iVar8 + 0x60) = 0;
    *(undefined4 *)(iVar8 + 0x68) = 0;
    *(undefined4 *)(iVar8 + 100) = uVar3;
    *(undefined4 *)(iVar8 + 0x6c) = local_4;
  }
  iVar10 = iVar9 + 1;
  FUN_00458f90(DAT_007243c0,uVar7 % 3);
  iVar8 = *(int *)(*piVar4 + 4);
  piVar1 = (int *)(iVar8 + 4 + (int)piVar4);
  *piVar1 = *piVar1 + -1;
  uVar7 = *(uint *)(iVar8 + 4 + (int)piVar4);
  if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
    if ((int)uVar7 < 0) {
      (*(code *)**(undefined4 **)(iVar8 + (int)piVar4))(0);
    }
    else {
      (*(code *)**(undefined4 **)(iVar8 + (int)piVar4))(1);
    }
  }
  iVar8 = *(int *)(unaff_EDI[0xf] + 0x24);
  if ((iVar8 != 0) && (*(int *)(unaff_EDI[0xf] + 0x4c) != 0)) {
    FUN_005b3cf0(unaff_EDI[1],iVar8,0);
  }
  iVar8 = unaff_EDI[1];
  if ((iVar10 < *(int *)(iVar8 + 0x11c) - *(int *)(iVar8 + 0x118) >> 2) &&
     (iVar8 = *(int *)(*(int *)(iVar8 + 0x118) + iVar10 * 4), iVar8 != 0)) {
    FUN_00534390(local_20);
    *(undefined4 *)(iVar8 + 0x60) = 0;
    *(undefined4 *)(iVar8 + 100) = uVar3;
    *(undefined4 *)(iVar8 + 0x68) = 0;
    *(undefined4 *)(iVar8 + 0x6c) = local_4;
  }
  if (*(int *)(unaff_EDI[0xf] + 0x4c) != 0) {
    FUN_0045a410();
    iVar10 = iVar9 + 2;
  }
  iVar8 = unaff_EDI[1];
  if ((iVar10 < *(int *)(iVar8 + 0x11c) - *(int *)(iVar8 + 0x118) >> 2) &&
     (iVar8 = *(int *)(*(int *)(iVar8 + 0x118) + iVar10 * 4), iVar8 != 0)) {
    FUN_005345a0(local_20);
    *(undefined4 *)(iVar8 + 0x60) = 0;
    *(undefined4 *)(iVar8 + 100) = uVar3;
    *(undefined4 *)(iVar8 + 0x68) = 0;
    *(undefined4 *)(iVar8 + 0x6c) = local_4;
    iVar8 = *(int *)(iVar8 + 0x7c);
    if (*(char *)(iVar2 + 0xd) < '\0') {
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = iVar8 + -4;
      }
      *(uint *)(iVar8 + 0xc0) = *(uint *)(iVar8 + 0xc0) | 4;
    }
    else if (iVar8 == 0) {
      uRam000000c0 = uRam000000c0 & 0xfffffffb;
      FUN_0048bb10();
    }
    else {
      *(uint *)(iVar8 + 0xbc) = *(uint *)(iVar8 + 0xbc) & 0xfffffffb;
      FUN_0048bb10();
    }
  }
  if (unaff_EDI[3] != 0) {
    *(undefined4 *)(unaff_EDI[3] + 0x58) = 0;
  }
  if (unaff_EDI[4] != 0) {
    *(undefined4 *)(unaff_EDI[4] + 0x58) = 0;
  }
  FUN_0045ada0();
  return;
}

