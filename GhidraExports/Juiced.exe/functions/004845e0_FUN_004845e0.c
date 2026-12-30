// FUN_004845e0 at 004845e0

undefined4 __fastcall FUN_004845e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004ee9e0();
  }
  return 1;
}

