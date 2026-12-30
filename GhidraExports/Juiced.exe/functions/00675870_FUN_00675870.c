// FUN_00675870 at 00675870

void FUN_00675870(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x164);
  FUN_00674b10(0xd8);
  iVar2 = *(int *)(param_1 + 0xd0);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  if (iVar2 != 0) {
    FUN_00675350();
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    FUN_006755a0();
  }
  return;
}

