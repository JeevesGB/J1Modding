// FUN_00669589 at 00669589

uint __thiscall FUN_00669589(int param_1,uint param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x100) + 0x24) == 1) {
    param_2 = param_2 | 0x40000000;
  }
  return param_2;
}

