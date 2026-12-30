// FUN_0062b255 at 0062b255

uint FUN_0062b255(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0xa0)) {
    uVar1 = ~(param_2 * 0xb4 + *(int *)(param_1 + 0xa4));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

