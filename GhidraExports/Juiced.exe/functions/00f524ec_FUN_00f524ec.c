// FUN_00f524ec at 00f524ec

int __fastcall FUN_00f524ec(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00f521ec();
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x18) + 4 + iVar1;
  }
  return iVar1;
}

