// FUN_00c65f60 at 00c65f60

int __fastcall FUN_00c65f60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00c65c60();
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x18) + 4 + iVar1;
  }
  return iVar1;
}

