// FUN_004ca8c0 at 004ca8c0

void __fastcall FUN_004ca8c0(int param_1)

{
  int iVar1;
  int extraout_EDX;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  iVar1 = SUB_0075dc74;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x38) + 8) != 0) {
    FUN_005a8850(*(undefined4 *)(param_1 + 0xc));
    iVar1 = extraout_EDX;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x38) = 1;
  return;
}

