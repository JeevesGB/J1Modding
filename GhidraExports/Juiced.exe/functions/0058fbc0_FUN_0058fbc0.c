// FUN_0058fbc0 at 0058fbc0

void __thiscall FUN_0058fbc0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (param_1[10] == -1) {
    (**(code **)(*param_1 + 0x3c))(0);
  }
  uVar1 = 0;
  if (param_1[7] - param_1[6] >> 2 != 0) {
    do {
      (**(code **)(**(int **)(param_1[6] + uVar1 * 4) + 0x1c))(param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(param_1[7] - param_1[6] >> 2));
  }
  return;
}

