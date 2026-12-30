// FUN_006a7440 at 006a7440

void FUN_006a7440(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x164);
  *(undefined4 *)(*(int *)(param_1 + 0x154) + 0xc) = 0;
  (**(code **)(iVar1 + 4))(param_1);
  (**(code **)(*(int *)(param_1 + 0x164) + 8))(param_1);
  return;
}

