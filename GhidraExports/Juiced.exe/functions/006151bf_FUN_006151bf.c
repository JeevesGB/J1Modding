// FUN_006151bf at 006151bf

void __fastcall FUN_006151bf(int param_1)

{
  int iVar1;
  
  while (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x20) = 0;
    FUN_0061514b(1);
  }
  FUN_0061517e();
  return;
}

