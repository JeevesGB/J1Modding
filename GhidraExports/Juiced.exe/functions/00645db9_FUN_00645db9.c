// FUN_00645db9 at 00645db9

void FUN_00645db9(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x50) == (code *)0x0) {
    FUN_006430f5(param_1,"Call to NULL read function");
  }
  else {
    (**(code **)(param_1 + 0x50))(param_1,param_2,param_3);
  }
  return;
}

