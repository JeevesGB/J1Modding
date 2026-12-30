// FUN_004fbfb0 at 004fbfb0

void __fastcall FUN_004fbfb0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined ***)(param_1 + -0x1c) = &PTR_FUN_006f5ee0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_006f5edc;
  if (*(int *)(param_1 + -4) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -4) = 0;
  }
  iVar3 = *(int *)(param_1 + -8);
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
    uVar5 = puVar2[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar2)(0);
        *(undefined4 *)(param_1 + -8) = 0;
        FUN_004f9350();
        return;
      }
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  FUN_004f9350();
  return;
}

