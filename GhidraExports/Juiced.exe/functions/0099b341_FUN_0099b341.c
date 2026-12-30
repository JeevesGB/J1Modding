// FUN_0099b341 at 0099b341

/* WARNING: Instruction at (ram,0x0099b366) overlaps instruction at (ram,0x0099b362)
    */

undefined4 FUN_0099b341(void)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

