// FUN_007b7650 at 007b7650

/* WARNING: Removing unreachable block (ram,0x007b766c) */

undefined8 FUN_007b7650(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  iVar1 = FUN_007b6740(param_1);
  if (-1 < iVar1) {
    FUN_007b6830(param_1);
  }
  (*DAT_00df7344)(param_1);
  return CONCAT44(unaff_EBX,*(undefined4 *)(unaff_ESI + -4));
}

