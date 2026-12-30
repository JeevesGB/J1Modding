// FUN_00f538fc at 00f538fc

void FUN_00f538fc(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 local_8;
  
  cVar1 = const_iterator__operator__(&stack0x00000008);
  if (cVar1 != '\0') {
    local_8 = param_1;
    while( true ) {
      puVar6 = &stack0x00000008;
      FUN_00f5094c(puVar6);
      cVar1 = const_iterator__operator__(puVar6);
      if (cVar1 == '\0') break;
      uVar2 = FUN_00f5092c();
      FUN_00f5092c(uVar2);
      iVar3 = FUN_00f5383c(uVar2);
      uVar2 = local_8;
      if (iVar3 == 0) {
        do {
          FUN_00f53afc();
          uVar5 = FUN_00f5092c();
          FUN_00f5092c(uVar5);
          iVar3 = FUN_00f5383c(uVar5);
        } while (iVar3 != 0);
        cVar1 = const_iterator__operator__(&local_8);
        if (cVar1 != '\0') {
          puVar4 = (undefined4 *)FUN_00f5094c(local_8);
          FUN_00f53dec(uVar2,local_8,*puVar4);
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_00f5094c();
        FUN_00f53dec(param_1,local_8,*puVar4);
      }
    }
  }
  return;
}

