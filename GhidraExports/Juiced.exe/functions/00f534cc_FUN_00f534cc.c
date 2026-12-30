// FUN_00f534cc at 00f534cc

undefined4 FUN_00f534cc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00f530ac(&param_2);
  FUN_00f5307c(&local_8,iVar2 / 2);
  puVar3 = (undefined4 *)FID_conflict_operator_(local_1c,1);
  FUN_00f53bbc(param_2,local_8,*puVar3);
  local_10 = local_8;
  FUN_00f5307c(&local_18,1);
  while (cVar1 = FUN_00f53b4c(&local_10), cVar1 != '\0') {
    uVar4 = FUN_00f5092c();
    FID_conflict_operator_(local_20,1);
    FUN_00f5092c(uVar4);
    iVar2 = FUN_00f5383c(uVar4);
    if (iVar2 != 0) break;
    FID_conflict_operator_(local_24,1);
    uVar4 = FUN_00f5092c();
    FUN_00f5092c(uVar4);
    iVar2 = FUN_00f5383c(uVar4);
    if (iVar2 != 0) break;
    FUN_00f53afc();
  }
  do {
    cVar1 = FUN_00f53b4c(&stack0x0000000c);
    if (cVar1 == '\0') break;
    uVar4 = FUN_00f5092c();
    FUN_00f5092c(uVar4);
    iVar2 = FUN_00f5383c(uVar4);
    if (iVar2 != 0) break;
    uVar4 = FUN_00f5092c();
    FUN_00f5092c(uVar4);
    iVar2 = FUN_00f5383c(uVar4);
    if (iVar2 != 0) break;
    FUN_00f5094c();
  } while( true );
  local_c = local_18;
  local_14 = local_10;
  do {
    while (cVar1 = FUN_00f53b4c(&stack0x0000000c), cVar1 == '\0') {
LAB_00f53677:
      while (cVar1 = FUN_00f53b4c(&local_14), cVar1 != '\0') {
        uVar4 = FUN_00f5092c();
        FID_conflict_operator_(local_2c,1);
        FUN_00f5092c(uVar4);
        iVar2 = FUN_00f5383c(uVar4);
        if (iVar2 == 0) {
          FID_conflict_operator_(local_30,1);
          uVar4 = FUN_00f5092c();
          FUN_00f5092c(uVar4);
          iVar2 = FUN_00f5383c(uVar4);
          if (iVar2 != 0) break;
          puVar3 = (undefined4 *)FID_conflict_operator_(local_34,1);
          puVar3 = (undefined4 *)FUN_00f53afc(*puVar3);
          FUN_00f53cdc(*puVar3);
        }
        FUN_00f53afc();
      }
      cVar1 = const_iterator__operator__(&param_2);
      if ((cVar1 != '\0') && (cVar1 = const_iterator__operator__(&stack0x0000000c), cVar1 != '\0'))
      {
        FUN_00f53b6c(&local_10,&local_18);
        return param_1;
      }
      cVar1 = const_iterator__operator__(&param_2);
      if (cVar1 == '\0') {
        cVar1 = const_iterator__operator__(&stack0x0000000c);
        if (cVar1 == '\0') {
          puVar3 = (undefined4 *)FUN_00f53afc();
          uVar4 = *puVar3;
          puVar3 = (undefined4 *)FUN_00f5062c(local_40,0);
          FUN_00f53cdc(*puVar3,uVar4);
        }
        else {
          uVar4 = FUN_00f53afc();
          FUN_00f53afc(uVar4);
          cVar1 = const_iterator__operator__(uVar4);
          if (cVar1 != '\0') {
            FUN_00f53cdc(local_14,local_10);
          }
          puVar3 = (undefined4 *)FUN_00f53afc();
          FUN_00f53cdc(local_10,*puVar3);
        }
      }
      else {
        cVar1 = const_iterator__operator__(&local_c);
        if (cVar1 != '\0') {
          FUN_00f53cdc(local_10,local_18);
        }
        FUN_00f5094c();
        puVar3 = (undefined4 *)FUN_00f5062c(local_38,0);
        uVar4 = *puVar3;
        puVar3 = (undefined4 *)FUN_00f5062c(local_3c,0);
        FUN_00f53cdc(*puVar3,uVar4);
      }
    }
    uVar4 = FUN_00f5092c();
    FUN_00f5092c(uVar4);
    iVar2 = FUN_00f5383c(uVar4);
    if (iVar2 == 0) {
      uVar4 = FUN_00f5092c();
      FUN_00f5092c(uVar4);
      iVar2 = FUN_00f5383c(uVar4);
      if (iVar2 != 0) goto LAB_00f53677;
      uVar4 = local_c;
      puVar3 = (undefined4 *)FUN_00f5062c(local_28,0);
      FUN_00f53cdc(*puVar3,uVar4);
    }
    FUN_00f5094c();
  } while( true );
}

