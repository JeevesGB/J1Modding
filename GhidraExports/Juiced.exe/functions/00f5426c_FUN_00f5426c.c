// FUN_00f5426c at 00f5426c

void FUN_00f5426c(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *local_440;
  undefined4 *local_43c;
  undefined1 local_438 [4];
  undefined1 local_434 [4];
  undefined4 *local_430;
  undefined1 local_42c [4];
  undefined1 local_428 [4];
  undefined4 *local_424;
  undefined4 local_420;
  undefined4 local_41c [256];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = FUN_00f530ac(&stack0x00000004);
  local_8 = FUN_00f530ac(&stack0x00000004);
  local_10 = local_c;
  while (local_10 != 0) {
    local_14 = local_8 % local_10;
    local_8 = local_10;
    local_10 = local_14;
  }
  iVar2 = FUN_00f530ac(&stack0x00000004);
  if (local_8 < iVar2) {
    for (; 0 < local_8; local_8 = local_8 + -1) {
      FUN_00f5307c(&local_420,local_8);
      local_18 = local_420;
      puVar3 = (undefined4 *)FUN_00f5092c();
      puVar4 = local_41c;
      for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar5 = &stack0x0000000c;
      FUN_00f5307c(local_428,local_c);
      cVar1 = const_iterator__operator__(puVar5);
      if (cVar1 == '\0') {
        local_43c = (undefined4 *)FUN_00f5307c(local_42c,local_c);
      }
      else {
        local_43c = (undefined4 *)&stack0x00000004;
      }
      local_424 = local_43c;
      local_1c = *local_43c;
      while (cVar1 = const_iterator__operator__(&local_420), cVar1 != '\0') {
        puVar3 = (undefined4 *)FUN_00f5092c();
        puVar4 = (undefined4 *)FUN_00f5092c();
        for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        local_18 = local_1c;
        iVar2 = FUN_00f530ac(&local_1c);
        if (local_c < iVar2) {
          local_440 = (undefined4 *)FUN_00f5307c(local_434,local_c);
        }
        else {
          iVar2 = FUN_00f530ac(&local_1c);
          local_440 = (undefined4 *)FUN_00f5307c(local_438,local_c - iVar2);
        }
        local_430 = local_440;
        local_1c = *local_440;
      }
      puVar4 = (undefined4 *)FUN_00f5092c();
      puVar3 = local_41c;
      for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  return;
}

