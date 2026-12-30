// FUN_00d87e00 at 00d87e00

/* WARNING: Instruction at (ram,0x00d87e25) overlaps instruction at (ram,0x00d87e21)
    */

undefined4 FUN_00d87e00(void)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

