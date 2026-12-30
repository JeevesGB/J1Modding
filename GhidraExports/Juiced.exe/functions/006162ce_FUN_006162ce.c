// FUN_006162ce at 006162ce

void __fastcall FUN_006162ce(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x28) = 0;
    FUN_006162ce();
    FUN_004eead0(iVar1);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  return;
}

