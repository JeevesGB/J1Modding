// FUN_0047c460 at 0047c460

undefined4 __fastcall FUN_0047c460(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  if (DAT_0075de88 != 0) {
    FUN_004e1970();
  }
  if (DAT_0075ded0 != 0) {
    FUN_004e9ce0();
  }
  DAT_0075ded4 = 0;
  return 1;
}

