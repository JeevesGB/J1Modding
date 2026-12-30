// FUN_004080d0 at 004080d0

void FUN_004080d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 100) + 0xcc + ((int *)*param_1)[3] * 4);
  (**(code **)(*(int *)*param_1 + 0x20))();
  piVar9 = param_1;
  for (iVar3 = 0x30; piVar9 = piVar9 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar9 = -1;
  }
  param_1[0x31] = -1;
  param_1[0x32] = -1;
  param_1[0x33] = -1;
  param_1[0x34] = -1;
  param_1[0x35] = -1;
  param_1[0x36] = -1;
  param_1[0x37] = -1;
  param_1[0x38] = -1;
  iVar3 = SUB_0075dc74;
  param_1[0x39] = -1;
  param_1[0x3a] = -1;
  param_1[0x3b] = -1;
  iVar1 = DAT_0075e5d8;
  param_1[0x3c] = -1;
  param_1[0x3d] = -1;
  param_1[0x3e] = -1;
  param_1[0x3f] = -1;
  param_1[0x40] = -1;
  param_1[0x41] = -1;
  param_1[0x42] = -1;
  *(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x38) = *(undefined4 *)(*(int *)(iVar3 + 100) + 0x78);
  if (*(int *)(*(int *)(iVar3 + 100) + 0xac) == 0) {
    uVar8 = 0xffffffec;
  }
  else {
    uVar8 = 0x14;
  }
  FUN_00596a10(uVar8);
  puVar5 = (undefined4 *)(iVar1 + 0x2444);
  puVar6 = (undefined4 *)(iVar1 + 0x220);
  for (iVar4 = 0x800; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  (**(code **)(**(int **)(iVar3 + 0x18) + 4))((&PTR_s_DRIVER1_0071052c)[iVar2],*param_1,param_2);
  piVar9 = param_1 + 0x13;
  uVar7 = 0x48;
  do {
    iVar2 = FUN_00590990();
    *piVar9 = iVar2;
    uVar7 = uVar7 + 4;
    piVar9 = piVar9 + 1;
  } while (uVar7 < 0x85);
  param_1 = param_1 + 0x35;
  uVar7 = 0x10;
  do {
    iVar2 = FUN_00590a10();
    *param_1 = iVar2;
    uVar7 = uVar7 + 4;
    param_1 = param_1 + 1;
  } while (uVar7 < 0x25);
  return;
}

