// FUN_004a6d50 at 004a6d50

void FUN_004a6d50(int param_1,float param_2)

{
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  *(int *)(param_1 + 0x70) = (int)ROUND(param_2);
  return;
}

