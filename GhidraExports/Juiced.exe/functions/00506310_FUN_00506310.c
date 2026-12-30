// FUN_00506310 at 00506310

undefined4 __thiscall FUN_00506310(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x90) + uVar1 * 4) + 0x14))(param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x88));
  }
  return 1;
}

