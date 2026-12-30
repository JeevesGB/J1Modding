// FUN_007b7420 at 007b7420

/* WARNING: Removing unreachable block (ram,0x007b7454) */

undefined8 FUN_007b7420(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_EDI;
  
  (*DAT_00df7358)(param_1);
  uVar1 = (*DAT_0104d576)();
  FUN_007b6740(param_1);
  (*DAT_0104d562)(uVar1);
  return CONCAT44(&stack0xffffffe8,*(undefined4 *)(unaff_EDI + -8));
}

