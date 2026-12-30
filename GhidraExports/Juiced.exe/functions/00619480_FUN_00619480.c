// FUN_00619480 at 00619480

uint FUN_00619480(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00618320(param_2);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = ~uVar1;
  }
  return uVar2;
}

