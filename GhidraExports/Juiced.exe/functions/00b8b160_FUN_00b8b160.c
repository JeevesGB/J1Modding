// FUN_00b8b160 at 00b8b160

int __thiscall FUN_00b8b160(int param_1,int param_2)

{
  if (param_2 < *(int *)(param_1 + 0x1b0)) {
    *(int *)(param_1 + 0x1b4) = param_2;
  }
  else {
    param_2 = 0;
  }
  return param_2;
}

