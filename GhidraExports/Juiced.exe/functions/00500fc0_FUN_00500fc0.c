// FUN_00500fc0 at 00500fc0

void __thiscall FUN_00500fc0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x18) + 0x10))
              (**(int **)(param_1 + 0x34) + *(int *)(param_1 + 0x14));
  }
  else if (param_2 != 0) {
    while( true ) {
      uVar1 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x24);
      if (param_2 < uVar1) {
        uVar1 = param_2;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar1;
      param_2 = param_2 - uVar1;
      *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar1;
      if ((param_2 != 0) && (iVar2 = FUN_00500aa0(), iVar2 == 0)) break;
      if (param_2 == 0) {
        return;
      }
    }
    return;
  }
  return;
}

