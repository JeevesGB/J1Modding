// FUN_00c51720 at 00c51720

void __thiscall FUN_00c51720(int param_1,undefined4 param_2,char param_3)

{
  if (*(int *)(param_1 + 8) == 1) {
    FUN_00c55150(param_1,param_2);
    return;
  }
  if (*(int *)(param_1 + 8) != 2) {
    FUN_00c53030(param_1,param_2);
    return;
  }
  if (param_3 == '\0') {
    FUN_00c53ed0(param_1,param_2);
    return;
  }
  if (param_3 != '\x01') {
    FUN_00c53ed0(param_1,param_2);
    return;
  }
  FUN_00c53ed0(param_1,param_2);
  return;
}

