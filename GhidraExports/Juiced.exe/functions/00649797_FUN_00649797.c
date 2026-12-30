// FUN_00649797 at 00649797

int __fastcall FUN_00649797(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar1 = FUN_005f890c(0x40);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00648dd2();
  }
  if (local_8 != 0) {
    *(int *)(local_8 + 0x10) = *(int *)(param_1 + 0x10);
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(local_8 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(local_8 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    puVar2 = (undefined4 *)(param_1 + 0x20);
    puVar3 = (undefined4 *)(local_8 + 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(int *)(param_1 + 0x10) != 4) {
      return local_8;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return local_8;
    }
    iVar1 = FUN_006483c9(*(int *)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = iVar1;
    if (iVar1 != 0) {
      return local_8;
    }
  }
  return 0;
}

