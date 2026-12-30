// FUN_00b8b540 at 00b8b540

undefined4 __thiscall FUN_00b8b540(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x130) = param_2;
  return uVar1;
}

