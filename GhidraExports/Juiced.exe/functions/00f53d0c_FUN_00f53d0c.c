// FUN_00f53d0c at 00f53d0c

void FUN_00f53d0c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_818 [253];
  undefined4 uStack_424;
  undefined1 *puStack_420;
  undefined4 *puStack_41c;
  undefined1 local_410 [4];
  undefined4 local_40c [256];
  int local_c;
  int local_8;
  
  puStack_41c = &param_1;
  puStack_420 = (undefined1 *)0xf53d23;
  local_8 = FUN_00f530ac();
  local_c = local_8 / 2;
  while (0 < local_c) {
    puStack_41c = (undefined4 *)(local_c + -1);
    puStack_420 = local_410;
    uStack_424 = 0xf53d53;
    local_c = (int)puStack_41c;
    FUN_00f5307c();
    puStack_41c = (undefined4 *)0xf53d5a;
    puVar1 = (undefined4 *)FUN_00f5092c();
    puVar3 = local_40c;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar1 = local_40c;
    puVar3 = auStack_818;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_00f53f1c(param_1,local_c,local_8);
  }
  return;
}

