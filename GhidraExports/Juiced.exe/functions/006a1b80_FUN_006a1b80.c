// FUN_006a1b80 at 006a1b80

void FUN_006a1b80(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    _free((void *)(param_2 - (uint)*(byte *)(param_2 + -1)));
  }
  return;
}

