// FUN_00619367 at 00619367

uint FUN_00619367(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0x324)) {
    uVar1 = *(uint *)(param_1 + 0x348);
    while (param_2 = param_2 + 1, param_2 < *(uint *)(param_1 + 0x324)) {
      uVar1 = *(uint *)(uVar1 + 0x34);
    }
    uVar1 = ~uVar1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

