// FUN_00d38df0 at 00d38df0

char FUN_00d38df0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbbc8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00932750(0x10001);
  local_8 = 0;
  iVar1 = FUN_00932ff0();
  iVar2 = FUN_00932ff0();
  local_8 = 0xffffffff;
  FUN_0092f610();
  *unaff_FS_OFFSET = local_10;
  return '\x01' - (iVar2 != iVar1);
}

