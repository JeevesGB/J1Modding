// FUN_006162fe at 006162fe

void __fastcall FUN_006162fe(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    FUN_006162fe();
    FUN_004eead0(iVar1);
    iVar1 = *(int *)(param_1 + 0x18);
  }
  return;
}

