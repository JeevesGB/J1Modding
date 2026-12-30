// FUN_00d9627a at 00d9627a

/* WARNING: Instruction at (ram,0x00d962a0) overlaps instruction at (ram,0x00d9629c)
    */

void FUN_00d9627a(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

