// FUN_00d34f69 at 00d34f69

/* WARNING: Instruction at (ram,0x00d34f8f) overlaps instruction at (ram,0x00d34f8b)
    */

void FUN_00d34f69(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

