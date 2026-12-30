// FUN_00c86bb0 at 00c86bb0

void FUN_00c86bb0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_00dba1dc;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
                    /* WARNING: Call to offcut address within same function */
  func_0x00c86be9();
  return;
}

