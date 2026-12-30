// FUN_00556310 at 00556310

undefined4 __thiscall FUN_00556310(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xa8) == 0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0xa8) + 4))(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_005341c0();
  *param_2 = *(undefined4 *)(param_1 + 0x44);
  param_2[1] = *(undefined4 *)(param_1 + 0x54);
  param_2[2] = *(undefined4 *)(param_1 + 100);
  return 1;
}

