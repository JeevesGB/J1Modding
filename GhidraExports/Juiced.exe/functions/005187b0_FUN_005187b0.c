// FUN_005187b0 at 005187b0

/* WARNING: Removing unreachable block (ram,0x0051885e) */

void __fastcall FUN_005187b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_006f6868;
  puVar2 = *(undefined4 **)(param_1 + -8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  iVar4 = *(int *)(param_1 + -4);
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar4);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 *)(param_1 + -4) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_00518b60(*(undefined4 *)(*(int *)(param_1 + -0x14) + 4));
    *(int *)(*(int *)(param_1 + -0x14) + 8) = *(int *)(param_1 + -0x14);
    *(undefined4 *)(*(int *)(param_1 + -0x14) + 4) = 0;
    *(int *)(*(int *)(param_1 + -0x14) + 0xc) = *(int *)(param_1 + -0x14);
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  if (*(int *)(param_1 + -0x14) == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

