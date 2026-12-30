// FUN_00d95b40 at 00d95b40

/* WARNING: Instruction at (ram,0x00d95c0a) overlaps instruction at (ram,0x00d95c07)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00d95b40(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  bool in_SF;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  if (in_SF) {
    puStack_c = &DAT_00dede53;
    local_10 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &local_10;
    local_8 = 0;
    FUN_00932ff0();
    iVar1 = FUN_00932ff0();
    if (0 < iVar1) {
      return;
    }
    return;
  }
  puStack_c = &DAT_00dede53;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_00932ff0();
  iVar1 = FUN_00932ff0();
  if (0 < iVar1) {
    return;
  }
  return;
}

