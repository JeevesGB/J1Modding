// FUN_00f4df5c at 00f4df5c

int FUN_00f4df5c(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_var;
  undefined1 local_41c [4];
  undefined1 local_418 [4];
  undefined1 local_414 [4];
  undefined1 local_410 [4];
  undefined4 local_40c;
  undefined4 local_408;
  
  FUN_00f4dd9c(0x41d422,0x41d421);
  uVar4 = extraout_var;
  FUN_00f4dd9c(0x41d424,0x41d423);
  FUN_00f681bc(uVar4);
  local_40c = FUN_00f5982c(param_1);
  puVar3 = &local_40c;
  puVar2 = (undefined4 *)FUN_00f6810c(local_410);
  uVar4 = *puVar2;
  puVar2 = (undefined4 *)FUN_00f5db3c(local_414);
  puVar3 = (undefined4 *)FUN_00f5193c(local_418,*puVar2,uVar4,puVar3);
  local_408 = *puVar3;
  uVar4 = FUN_00f6810c(local_41c);
  cVar1 = const_iterator__operator__(uVar4);
  if (cVar1 == '\0') {
    iVar5 = FUN_00f55c3c();
    iVar5 = iVar5 + 0xff;
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}

