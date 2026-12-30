// FUN_00b8a9d0 at 00b8a9d0

undefined4 __fastcall FUN_00b8a9d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00b8aa10(*(undefined4 *)(param_1 + 0x130));
  *(undefined4 *)(param_1 + 0x130) = uVar1;
  return *(undefined4 *)(param_1 + 0x130);
}

