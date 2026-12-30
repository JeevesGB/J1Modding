// FUN_004c2db0 at 004c2db0

undefined4 __fastcall FUN_004c2db0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0045ad40();
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0045a1f0(*(int *)(param_1 + 0x20));
      FUN_0059ade0();
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar1 = FUN_005a9910("carmenu");
  if (iVar1 != 0) {
    if (*DAT_0075dca0 == 1) {
      DAT_0075df48 = *(undefined4 *)(iVar1 + 0x13c);
    }
    else {
      DAT_0075df4c = *(undefined4 *)(iVar1 + 0x13c);
    }
  }
  FUN_00489890();
  return 1;
}

