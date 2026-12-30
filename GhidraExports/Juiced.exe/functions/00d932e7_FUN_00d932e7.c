// FUN_00d932e7 at 00d932e7

/* WARNING: Instruction at (ram,0x00d9330d) overlaps instruction at (ram,0x00d93309)
    */

void FUN_00d932e7(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

