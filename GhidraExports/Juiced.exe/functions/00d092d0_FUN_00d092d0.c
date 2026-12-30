// FUN_00d092d0 at 00d092d0

undefined4 FUN_00d092d0(void)

{
  undefined6 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_00dcf0f2;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
                    /* WARNING: Call to offcut address within same function */
  puVar1 = (undefined6 *)func_0x00d0930c();
  return (int)*puVar1;
}

