// FUN_004f9350 at 004f9350

void __fastcall FUN_004f9350(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  *(undefined ***)(param_1 + -0x14) = &PTR_LAB_006f5cf0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x10) + 4) + -0x10 + param_1) = &PTR_LAB_006f5cec;
  piVar2 = *(int **)(param_1 + -4);
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar3 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar3 + (int)piVar2);
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  *(undefined4 *)(param_1 + -4) = 0;
  *(undefined ***)(param_1 + -0x14) = &PTR_LAB_006f5cc8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x10) + 4) + -0x10 + param_1) = &PTR_LAB_006f5cc4;
  return;
}

