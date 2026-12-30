// FUN_00471ec0 at 00471ec0

undefined4 __thiscall FUN_00471ec0(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  return 1;
}

