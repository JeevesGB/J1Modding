// FUN_005ba920 at 005ba920

/* WARNING: Removing unreachable block (ram,0x005ba97f) */

void __fastcall FUN_005ba920(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0xb4) = &PTR_LAB_006fd890;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xb0) + 4) + -0xb0 + param_1) = &PTR_LAB_006fd888;
  FUN_0059ade0();
  FUN_0059ade0();
  FUN_0059ade0();
  iVar2 = *(int *)(param_1 + -0x14);
  if (iVar2 != *(int *)(param_1 + -0x10)) {
    do {
      FUN_0059ade0();
      iVar2 = iVar2 + 4;
    } while (iVar2 != *(int *)(param_1 + -0x10));
  }
  uVar3 = 0;
  *(undefined4 *)(param_1 + -0x10) = *(undefined4 *)(param_1 + -0x14);
  if (*(int *)(param_1 + -0xa8) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + -0xac) + uVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + -0xa8));
  }
  FUN_0059ade0();
  puVar1 = *(undefined4 **)(param_1 + -4);
  puVar1[1] = puVar1[1] + -1;
  uVar3 = puVar1[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar1)(0);
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + -0x24) != 0) {
    FUN_0059ade0();
  }
  *(undefined ***)(param_1 + -0xb4) = &PTR_LAB_006fd818;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xb0) + 4) + -0xb0 + param_1) = &PTR_LAB_006fd814;
  return;
}

