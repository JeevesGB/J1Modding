// FUN_0043a890 at 0043a890

undefined4 __thiscall FUN_0043a890(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_005a5d80(param_2);
  FUN_0048e500();
  iVar2 = DAT_0075dcdc;
  FUN_0048b0a0(DAT_0075dcdc);
  FUN_0048b2f0(iVar2);
  FUN_00447280();
  thunk_FUN_0106b320();
  iVar2 = FUN_005a9910(&DAT_006ee37c);
  FUN_005ae960();
  if (*(char *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xe) == -1) {
    FUN_005af740();
  }
  if ((((*(int *)(iVar2 + 0x184) != 0) && (iVar1 = *(int *)(iVar2 + 0x13c), -1 < iVar1)) &&
      (iVar1 < *(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2)) &&
     (*(int *)(*(int *)(iVar2 + 0x11c) + iVar1 * 4) != 0)) {
    FUN_005b4de0();
  }
  if (*(int *)(param_1 + 0x10) != DAT_0075dcdc) {
    FUN_005af510(0);
    *(int *)(param_1 + 0x10) = DAT_0075dcdc;
  }
  return 1;
}

