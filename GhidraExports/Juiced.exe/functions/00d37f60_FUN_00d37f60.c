// FUN_00d37f60 at 00d37f60

void FUN_00d37f60(void)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_24;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbacb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  pvVar1 = operator_new(0x44);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00d37ff0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(local_24 + 0xc) = 0;
  FUN_00d9c530(local_24);
  *unaff_FS_OFFSET = local_10;
  return;
}

