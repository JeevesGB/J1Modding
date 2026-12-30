// FUN_007b7490 at 007b7490

/* WARNING: Removing unreachable block (ram,0x007b74c8) */

undefined8 FUN_007b7490(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  (*DAT_00df7860)(param_1);
  uVar1 = (*DAT_0104d576)();
  FUN_007b6740(param_1);
  (*DAT_0104d562)(uVar1);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -8));
}

