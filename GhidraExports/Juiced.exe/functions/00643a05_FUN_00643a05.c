// FUN_00643a05 at 00643a05

void FUN_00643a05(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
    FUN_006430f5(param_1,"Call to NULL write function");
  }
  else {
    (**(code **)(param_1 + 0x4c))(param_1,param_2,param_3);
  }
  return;
}

