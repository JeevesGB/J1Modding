// FUN_0061a29e at 0061a29e

void __fastcall FUN_0061a29e(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x28) = 0;
    FUN_0061a29e();
    FUN_004eead0(iVar1);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  FUN_0061a1bc();
  return;
}

