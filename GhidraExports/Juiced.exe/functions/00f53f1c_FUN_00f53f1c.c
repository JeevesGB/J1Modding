// FUN_00f53f1c at 00f53f1c

void FUN_00f53f1c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_42c [252];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = param_2;
  while (local_c = param_2 * 2 + 2, local_c < param_3) {
    iStack_30 = param_2 * 2 + 1;
    puStack_34 = local_14;
    puStack_38 = (undefined1 *)0xf53f5f;
    FUN_00f5307c();
    iStack_30 = 0xf53f66;
    iStack_30 = FUN_00f5092c();
    puStack_34 = (undefined1 *)local_c;
    puStack_38 = local_10;
    uStack_3c = 0xf53f77;
    FUN_00f5307c();
    puStack_34 = (undefined1 *)0xf53f7e;
    FUN_00f5092c();
    puStack_34 = (undefined1 *)0xf53f85;
    iVar1 = FUN_00f5383c();
    if (iVar1 != 0) {
      local_c = local_c + -1;
    }
    iStack_30 = local_c;
    puStack_34 = local_1c;
    puStack_38 = (undefined1 *)0xf53fa2;
    FUN_00f5307c();
    iStack_30 = 0xf53fa9;
    puVar2 = (undefined4 *)FUN_00f5092c();
    iStack_30 = param_2;
    puStack_34 = local_18;
    puStack_38 = (undefined1 *)0xf53fbb;
    FUN_00f5307c();
    iStack_30 = 0xf53fc2;
    puVar3 = (undefined4 *)FUN_00f5092c();
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    param_2 = local_c;
  }
  if (local_c == param_3) {
    iStack_30 = param_3 + -1;
    puStack_34 = local_24;
    puStack_38 = (undefined1 *)0xf53ff1;
    FUN_00f5307c();
    iStack_30 = 0xf53ff8;
    puVar2 = (undefined4 *)FUN_00f5092c();
    iStack_30 = param_2;
    puStack_34 = local_20;
    puStack_38 = (undefined1 *)0xf5400a;
    FUN_00f5307c();
    iStack_30 = 0xf54011;
    puVar3 = (undefined4 *)FUN_00f5092c();
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_3 + -1;
  }
  puVar2 = (undefined4 *)&stack0x00000010;
  puVar3 = auStack_42c;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00f5414c(param_1,param_2,local_8);
  return;
}

