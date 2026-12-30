// FUN_0061e4df at 0061e4df

undefined4 __fastcall FUN_0061e4df(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return 0;
}

