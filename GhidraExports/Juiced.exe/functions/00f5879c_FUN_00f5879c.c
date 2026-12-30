// FUN_00f5879c at 00f5879c

undefined4 __thiscall FUN_00f5879c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x130) = param_2;
  return uVar1;
}

