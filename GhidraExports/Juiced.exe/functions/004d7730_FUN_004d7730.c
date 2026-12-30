// FUN_004d7730 at 004d7730

undefined4 __fastcall FUN_004d7730(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0045ad40();
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0045a1f0(*(int *)(param_1 + 0x30));
      FUN_0059ade0();
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return 1;
}

