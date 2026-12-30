// FUN_006a7470 at 006a7470

void FUN_006a7470(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x154);
  (**(code **)(*(int *)(param_1 + 0x174) + 8))(param_1);
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xb8);
    *(undefined4 *)(iVar1 + 0x14) = 2;
    if (iVar2 != 0) goto LAB_006a74e1;
  }
  else {
    if (iVar2 == 1) {
      *(undefined4 *)(iVar1 + 0x14) = 2;
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
      return;
    }
    if (iVar2 != 2) goto LAB_006a74e1;
    if (*(int *)(param_1 + 0xb8) != 0) {
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      *(undefined4 *)(iVar1 + 0x14) = 1;
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
      return;
    }
  }
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
LAB_006a74e1:
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  return;
}

