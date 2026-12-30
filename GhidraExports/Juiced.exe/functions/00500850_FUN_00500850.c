// FUN_00500850 at 00500850

void __fastcall FUN_00500850(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  *(undefined ***)(param_1 + -0x14) = &PTR_LAB_006f5fdc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x10) + 4) + -0x10 + param_1) = &PTR_LAB_006f5fd8;
  if (*(int *)(param_1 + -0xc) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + -0xc) + 0xc);
    *piVar1 = *piVar1 + -1;
    piVar2 = *(int **)(param_1 + -0xc);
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
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  *(undefined ***)(param_1 + -0x14) = &PTR_LAB_006f5e44;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x10) + 4) + -0x10 + param_1) = &PTR_LAB_006f5e40;
  return;
}

