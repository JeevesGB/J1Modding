// FUN_00476020 at 00476020

undefined4 __fastcall FUN_00476020(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  DAT_0075de84 = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  return 1;
}

