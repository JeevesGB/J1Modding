// FUN_005b3730 at 005b3730

/* WARNING: Removing unreachable block (ram,0x005b37b9) */

void __fastcall FUN_005b3730(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  piVar7 = (int *)param_1[0x46];
  *param_1 = &PTR_FUN_006fd534;
  if (piVar7 != (int *)param_1[0x47]) {
    do {
      iVar2 = *piVar7;
      if (iVar2 != 0) {
        piVar3 = *(int **)(iVar2 + 0x7c);
        if (piVar3 != (int *)0x0) {
          iVar4 = *(int *)(*piVar3 + 4);
          piVar1 = (int *)(iVar4 + 4 + (int)piVar3);
          *piVar1 = *piVar1 + -1;
          puVar6 = (undefined4 *)(iVar4 + (int)piVar3);
          uVar5 = puVar6[1];
          if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
            if ((int)uVar5 < 0) {
              (**(code **)*puVar6)(0);
            }
            else {
              (**(code **)*puVar6)(1);
            }
          }
          *(undefined4 *)(iVar2 + 0x7c) = 0;
        }
        FUN_0059ade0();
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != (int *)param_1[0x47]);
  }
  param_1[0x47] = param_1[0x46];
  iVar2 = param_1[0x32];
  if (iVar2 != 0) {
    iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4);
    piVar7 = (int *)(iVar4 + 8 + iVar2);
    *piVar7 = *piVar7 + -1;
    puVar6 = (undefined4 *)(iVar4 + 4 + iVar2);
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x32] = 0;
  }
  piVar7 = (int *)param_1[0x34];
  if (piVar7 != (int *)0x0) {
    iVar2 = *(int *)(*piVar7 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)piVar7);
    *piVar3 = *piVar3 + -1;
    puVar6 = (undefined4 *)(iVar2 + (int)piVar7);
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x34] = 0;
  }
  piVar7 = (int *)param_1[0x35];
  if (piVar7 != (int *)0x0) {
    iVar2 = *(int *)(*piVar7 + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)piVar7);
    *piVar3 = *piVar3 + -1;
    puVar6 = (undefined4 *)(iVar2 + (int)piVar7);
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x35] = 0;
  }
  puVar6 = (undefined4 *)param_1[0x30];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x30] = 0;
  }
  iVar2 = param_1[0x31];
  if (iVar2 != 0) {
    iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4);
    piVar7 = (int *)(iVar4 + 8 + iVar2);
    *piVar7 = *piVar7 + -1;
    puVar6 = (undefined4 *)(iVar4 + 4 + iVar2);
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x31] = 0;
  }
  puVar6 = (undefined4 *)param_1[0x33];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    param_1[0x33] = 0;
  }
  if (param_1[0x46] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_LAB_006fd528;
  if (param_1[0x2d] != 0) {
    thunk_FUN_00419ca3();
    param_1[0x2d] = 0;
  }
  *param_1 = &PTR_FUN_006fd51c;
  if (param_1[0xd] != 0) {
    FUN_0059ade0();
    param_1[0xd] = 0;
  }
  return;
}

