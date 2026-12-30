// FUN_00d68f10 at 00d68f10

/* WARNING: Instruction at (ram,0x00d68fea) overlaps instruction at (ram,0x00d68fe6)
    */
/* WARNING: Removing unreachable block (ram,0x00d68f91) */

undefined * FUN_00d68f10(void)

{
  short sVar1;
  undefined2 in_SS;
  uint *unaff_FS_OFFSET;
  bool bVar2;
  uint local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_00de1adf;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)&local_10;
  bVar2 = false;
  FUN_00d68f4b();
  if (bVar2) {
    local_10 = local_10 + 0xae;
    LOCK();
    UNLOCK();
  }
  local_10 = CONCAT22(local_10._2_2_,in_SS);
  func_0x1726e81b();
  sVar1 = 0x49;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return puStack_c;
}

