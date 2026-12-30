// FUN_007b73a0 at 007b73a0

/* WARNING: Removing unreachable block (ram,0x007b73e4) */

undefined8
FUN_007b73a0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  (*DAT_00df7880)(param_1,param_2,param_3,param_4);
  uVar1 = (*DAT_0104d576)();
  FUN_007b6740(param_1);
  (*DAT_0104d562)(uVar1);
  return CONCAT44(param_5,*(undefined4 *)(param_2 + -8));
}

