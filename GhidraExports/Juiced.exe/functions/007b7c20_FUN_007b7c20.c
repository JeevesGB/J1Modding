// FUN_007b7c20 at 007b7c20

/* WARNING: Removing unreachable block (ram,0x007b7c5a) */

undefined8 FUN_007b7c20(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  
  iVar1 = (*DAT_00df7810)(param_1);
  uVar2 = (*DAT_0104d576)();
  if ((iVar1 != 0) && (iVar1 = FUN_007b6740(param_1), -1 < iVar1)) {
    FUN_007b6830(param_1);
  }
  (*DAT_0104d562)(uVar2);
  return CONCAT44(&stack0xffffffe8,*(undefined4 *)(unaff_EDI + -8));
}

