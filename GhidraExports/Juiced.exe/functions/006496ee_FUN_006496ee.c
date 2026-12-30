// FUN_006496ee at 006496ee

int __fastcall FUN_006496ee(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar1 = FUN_005f890c(0x50);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00648ccb();
  }
  if (local_8 == 0) {
    return 0;
  }
  *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(local_8 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(local_8 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(local_8 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  puVar2 = (undefined4 *)(param_1 + 0x30);
  puVar3 = (undefined4 *)(local_8 + 0x30);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 4))();
    *(int *)(local_8 + 0x10) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 4))();
    *(int *)(local_8 + 0x20) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 4))();
    *(int *)(local_8 + 0x24) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    return local_8;
  }
  return local_8;
}

