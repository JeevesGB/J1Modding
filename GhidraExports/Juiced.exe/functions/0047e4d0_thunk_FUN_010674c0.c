// thunk_FUN_010674c0 at 0047e4d0

undefined4 thunk_FUN_010674c0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005a9910("M_COL1");
  if (iVar1 != 0) {
    FUN_005aeb60();
  }
  iVar1 = FUN_005a9910("M_COL2");
  if (iVar1 != 0) {
    FUN_005aeb60();
  }
  iVar1 = FUN_005a9910("M_COL3");
  if (iVar1 != 0) {
    FUN_005aeb60();
  }
  iVar1 = FUN_005a9910("M_COL4");
  if (iVar1 != 0) {
    FUN_005aeb60();
  }
  iVar1 = FUN_005a9910("M_RANK");
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_005aeb60();
    FUN_007af270(&DAT_010564dc,iVar1);
  }
  return uVar2;
}

