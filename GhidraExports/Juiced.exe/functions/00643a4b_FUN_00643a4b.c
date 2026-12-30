// FUN_00643a4b at 00643a4b

void FUN_00643a4b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x120) = param_4;
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_00643116(param_1,"Attempted to set both read_data_fn and write_data_fn in");
    FUN_00643116(param_1,"the same structure.  Resetting read_data_fn to NULL.");
  }
  return;
}

