// FUN_00534090 at 00534090

void __fastcall FUN_00534090(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xa4) + 4) + -0xa4 + param_1) = &PTR_LAB_006f8c38;
  piVar6 = (int *)**(int **)(param_1 + -0x20);
  if (piVar6 != *(int **)(param_1 + -0x20)) {
    do {
      *(undefined4 *)(piVar6[2] + 0x7c) = 0;
      piVar2 = (int *)piVar6[2];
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
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(param_1 + -0x20));
  }
  if (*(int *)(param_1 + -0x28) != 0) {
    FUN_00534220(*(int *)(param_1 + -0x28));
  }
  if (*(int *)(param_1 + -0x2c) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -0x2c) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0059ade0();
  }
  piVar6 = (int *)**(int **)(param_1 + -0x20);
  if (piVar6 != *(int **)(param_1 + -0x20)) {
    do {
      piVar6 = (int *)*piVar6;
      FUN_0059ade0();
    } while (piVar6 != (int *)*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)*(undefined4 *)(param_1 + -0x20) = *(undefined4 *)(param_1 + -0x20);
  *(int *)(*(int *)(param_1 + -0x20) + 4) = *(int *)(param_1 + -0x20);
  if (*(int *)(param_1 + -0x20) == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

