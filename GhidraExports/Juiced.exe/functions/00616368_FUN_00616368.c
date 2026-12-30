// FUN_00616368 at 00616368

void __fastcall FUN_00616368(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_004eead0(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 8) = 0;
    FUN_00616368();
    FUN_004eead0(iVar1);
    iVar1 = *(int *)(param_1 + 8);
  }
  return;
}

