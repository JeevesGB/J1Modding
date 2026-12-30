// FUN_004e0650 at 004e0650

undefined4 FUN_004e0650(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  
  FUN_005a5d80(param_1);
  thunk_FUN_010680c0();
  iVar1 = FUN_005a9910(&DAT_006ee37c);
  if (iVar1 != 0) {
    puVar2 = (uint *)FUN_005af6d0(0x3f800000);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = (uint)(((*(int **)(DAT_00727c20 + 0x84))[1] - **(int **)(DAT_00727c20 + 0x84) &
                       0xfffffffcU) != 0);
    }
  }
  return 1;
}

