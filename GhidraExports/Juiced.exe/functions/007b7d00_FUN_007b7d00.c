// FUN_007b7d00 at 007b7d00

undefined8 FUN_007b7d00(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  iVar1 = (*DAT_00df7848)(param_1);
  if (iVar1 != 0) {
    FUN_007bb720(iVar1);
  }
  return CONCAT44(unaff_EBX,*(undefined4 *)(unaff_ESI + -4));
}

