// FUN_0043a970 at 0043a970

void __fastcall FUN_0043a970(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  if (DAT_0075dcdc != 0) {
    *(undefined4 *)(DAT_0075dcdc + 0xe8) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  return;
}

