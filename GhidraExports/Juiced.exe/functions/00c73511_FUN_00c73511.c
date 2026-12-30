// FUN_00c73511 at 00c73511

/* WARNING: Instruction at (ram,0x00c73537) overlaps instruction at (ram,0x00c73533)
    */

void FUN_00c73511(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

