// FUN_0061e1f6 at 0061e1f6

int __thiscall FUN_0061e1f6(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      FUN_0061e18e(param_1,0,0,"internal error: production failed!");
    }
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  return param_2;
}

