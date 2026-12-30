// FUN_00f4e9ac at 00f4e9ac

undefined4 __thiscall FUN_00f4e9ac(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c738;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00f5274c(param_1);
  local_8 = 0;
  FUN_00f681bc();
  uVar2 = FUN_00f5214c(0x41d5dc);
  FUN_00f4e49c(param_1,param_2,uVar2);
  puVar3 = (undefined4 *)FUN_00f5db3c(local_28);
  local_24 = *puVar3;
  while( true ) {
    uVar2 = FUN_00f6810c(local_30);
    cVar1 = const_iterator__operator__(uVar2);
    if (cVar1 == '\0') break;
    uVar2 = FUN_00f55c3c();
    FUN_00f4e49c(param_1,param_2,0x41d5f8,uVar2);
    FUN_00f5062c(local_2c,0);
  }
  local_8 = 0xffffffff;
  FUN_00f4ea8c();
  *unaff_FS_OFFSET = local_10;
  return 1;
}

