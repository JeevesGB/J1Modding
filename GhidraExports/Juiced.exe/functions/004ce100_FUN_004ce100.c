// FUN_004ce100 at 004ce100

undefined4 __thiscall FUN_004ce100(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  
  FUN_005a5d80(param_2);
  thunk_FUN_010652c0(param_2);
  FUN_004ce8b0(param_2);
  thunk_FUN_010680c0();
  iVar1 = DAT_00727c20;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x10) = 0;
  iVar1 = FUN_005a9910(&DAT_006ee37c);
  if (iVar1 != 0) {
    puVar2 = (uint *)FUN_005af680("Workshop");
    if (puVar2 != (uint *)0x0) {
      *puVar2 = (uint)(((*(int **)(DAT_00727c20 + 0x84))[1] - **(int **)(DAT_00727c20 + 0x84) &
                       0xfffffffcU) != 0);
    }
  }
  return 1;
}

