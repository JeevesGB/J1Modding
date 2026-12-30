// FUN_00591650 at 00591650

void __thiscall FUN_00591650(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x28 + param_2 * 4) == -1) &&
     (uVar3 = 0, *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2 != 0)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      iVar2 = (**(code **)(*piVar1 + 0x2c))();
      if ((iVar2 != 0) &&
         ((*(uint *)(param_1 + 0x2c) != uVar3 && (*(uint *)(param_1 + 0x28) != uVar3)))) {
        piVar1[3] = uVar3;
        *(uint *)(param_1 + 0x28 + param_2 * 4) = uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2));
  }
  return;
}

