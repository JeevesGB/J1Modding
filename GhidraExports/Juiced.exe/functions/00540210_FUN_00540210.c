// FUN_00540210 at 00540210

int __fastcall FUN_00540210(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_EAX;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar1 = iVar2 + in_EAX;
  if (*(uint *)(param_1 + 8) <= uVar1) {
    return 0;
  }
  *(uint *)(param_1 + 0x10) = uVar1;
  return *(int *)(param_1 + 0xc) * iVar2 + *(int *)(param_1 + 0x1c);
}

