// FUN_00643a31 at 00643a31

void FUN_00643a31(int param_1)

{
  if (*(code **)(param_1 + 0x120) != (code *)0x0) {
    (**(code **)(param_1 + 0x120))(param_1);
  }
  return;
}

