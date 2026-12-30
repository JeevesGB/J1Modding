// FUN_006483a8 at 006483a8

uint FUN_006483a8(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = (uint)(param_2 == 0);
  }
  else {
    uVar1 = (**(code **)*param_1)(param_2);
  }
  return uVar1;
}

