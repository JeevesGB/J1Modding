// FUN_00f5775c at 00f5775c

undefined4 __fastcall FUN_00f5775c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00f5779c(*(undefined4 *)(param_1 + 0x130));
  *(undefined4 *)(param_1 + 0x130) = uVar1;
  return *(undefined4 *)(param_1 + 0x130);
}

