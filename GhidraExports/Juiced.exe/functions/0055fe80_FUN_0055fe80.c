// FUN_0055fe80 at 0055fe80

undefined4 __thiscall FUN_0055fe80(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == -1) {
    if (param_3 == -1) {
      return 1;
    }
  }
  else if (param_3 != -1) {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x18))
                      (*(undefined4 *)(*(int *)(param_1 + 0x24) + 4 + param_2 * 0x3c),
                       *(undefined4 *)(*(int *)(param_1 + 0x24) + 4 + param_3 * 0x3c));
    return uVar1;
  }
  return 0;
}

