// FUN_007b7d40 at 007b7d40

undefined8 FUN_007b7d40(wchar_t *param_1)

{
  undefined4 unaff_EBX;
  int unaff_ESI;
  char local_40c [1028];
  int local_8;
  
  local_8 = (*DAT_00df7864)(param_1);
  _wcstombs(local_40c,param_1,0x400);
  if (local_8 != 0) {
    FUN_007bb720(local_8);
  }
  return CONCAT44(unaff_EBX,*(undefined4 *)(unaff_ESI + -4));
}

