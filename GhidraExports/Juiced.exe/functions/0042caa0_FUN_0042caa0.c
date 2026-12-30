// FUN_0042caa0 at 0042caa0

undefined4 __fastcall FUN_0042caa0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0045bbc0(*(int *)(param_1 + 0x10));
    FUN_0059ade0();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0045ad40();
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0045a1f0(*(int *)(param_1 + 0x14));
      FUN_0059ade0();
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  FUN_00489890();
  return 1;
}

