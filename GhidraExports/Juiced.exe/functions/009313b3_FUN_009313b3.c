// FUN_009313b3 at 009313b3

/* WARNING: Instruction at (ram,0x009313d9) overlaps instruction at (ram,0x009313d5)
    */

void FUN_009313b3(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

