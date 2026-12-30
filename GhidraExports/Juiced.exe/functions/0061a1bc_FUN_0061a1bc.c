// FUN_0061a1bc at 0061a1bc

void __fastcall FUN_0061a1bc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0061a1f1(3);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  while (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    FUN_00616212(1);
  }
  return;
}

