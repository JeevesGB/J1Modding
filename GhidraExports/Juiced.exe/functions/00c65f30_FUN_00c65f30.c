// FUN_00c65f30 at 00c65f30

int __fastcall FUN_00c65f30(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x18) + 4;
  }
  return iVar1;
}

