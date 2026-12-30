// FUN_00619451 at 00619451

uint FUN_00619451(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0x32c)) {
    uVar1 = *(uint *)(param_1 + 0x350);
    while (param_2 = param_2 + 1, param_2 < *(uint *)(param_1 + 0x32c)) {
      uVar1 = *(uint *)(uVar1 + 0x28);
    }
    uVar1 = ~uVar1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

