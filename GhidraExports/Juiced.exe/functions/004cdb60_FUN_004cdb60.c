// FUN_004cdb60 at 004cdb60

undefined4 __thiscall FUN_004cdb60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_10;
  
  FUN_005a5d80(param_2);
  FUN_004094b0();
  thunk_FUN_01064bb0();
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar1 = FUN_005a9910("SELECTIONIMAGE");
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  thunk_FUN_010680c0();
  if (local_10 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

