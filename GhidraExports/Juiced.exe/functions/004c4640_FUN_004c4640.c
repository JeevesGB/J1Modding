// FUN_004c4640 at 004c4640

undefined4 __fastcall FUN_004c4640(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x140)) {
    do {
      FUN_0042e480(0x3f800000);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x140));
  }
  return 1;
}

