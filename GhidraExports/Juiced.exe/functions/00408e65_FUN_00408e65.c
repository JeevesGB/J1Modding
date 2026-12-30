// FUN_00408e65 at 00408e65

void FUN_00408e65(void)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 4) = 1;
  LOCK();
  UNLOCK();
  return;
}

