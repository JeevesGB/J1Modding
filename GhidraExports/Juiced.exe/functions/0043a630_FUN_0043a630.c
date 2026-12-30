// FUN_0043a630 at 0043a630

undefined4 __fastcall FUN_0043a630(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006efad8);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    FUN_005ae960();
    if (*(int *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x48) == 0) {
      FUN_005af740();
    }
    FUN_005af740();
    thunk_FUN_0041d25f();
  }
  return 1;
}

