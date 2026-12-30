// FUN_007b67d0 at 007b67d0

/* WARNING: Removing unreachable block (ram,0x007b67f8) */

undefined8 FUN_007b67d0(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  iVar1 = FUN_007b6740(param_1);
  if (-1 < iVar1) {
    FUN_007b6830(param_1);
  }
  (*DAT_00df7868)(param_1);
  return CONCAT44(unaff_EBX,*(undefined4 *)(unaff_ESI + -4));
}

