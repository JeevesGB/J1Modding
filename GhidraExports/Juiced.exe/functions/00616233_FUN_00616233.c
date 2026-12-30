// FUN_00616233 at 00616233

void __fastcall FUN_00616233(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 8) = 0;
    FUN_00616233();
    FUN_004eead0(iVar1);
    iVar1 = *(int *)(param_1 + 8);
  }
  return;
}

