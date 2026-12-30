// FUN_00522730 at 00522730

void __fastcall FUN_00522730(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_006f74e4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 8) + -0x1c + param_1) = &PTR_LAB_006f74dc;
  iVar5 = *(int *)(*(int *)(param_1 + -0x1c) + 8);
  *(int *)(iVar5 + -0x20 + param_1) = iVar5 + -0x28;
  if (*(int *)(param_1 + -4) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -4) = 0;
  }
  iVar5 = (**(code **)(**(int **)(param_1 + -0x14) + 4))(*(undefined4 *)(param_1 + -0x18));
  uVar3 = *(uint *)(iVar5 + 0x14);
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + -8) + uVar6 * 4) != 0) {
        FUN_0059ade0();
        *(undefined4 *)(*(int *)(param_1 + -8) + uVar6 * 4) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  if (*(int *)(param_1 + -0xc) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  iVar5 = *(int *)(param_1 + -0x14);
  if (iVar5 != 0) {
    iVar4 = *(int *)(*(int *)(iVar5 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar5);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar5);
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
        *(undefined4 *)(param_1 + -0x14) = 0;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  return;
}

