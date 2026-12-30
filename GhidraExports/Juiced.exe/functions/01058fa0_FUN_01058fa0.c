// FUN_01058fa0 at 01058fa0

void FUN_01058fa0(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined2 *local_10;
  undefined2 *local_c;
  
  FUN_004094b0();
  if (local_10 != local_c) {
    *local_10 = 0;
  }
  FUN_0042e410();
  FUN_0040abc0();
  if (in_EAX < 0x65) {
    uVar1 = (&DAT_0075fea0)[in_EAX * 4];
  }
  else {
    uVar1 = (&DAT_0075ffe0)[(in_EAX + -100) * 4];
  }
  FUN_00429880(uVar1);
  if (*(int *)(SUB_0075dc74 + 0x3c) != 0) {
    FUN_007af270(&DAT_01056290,&stack0xffffffe8);
    LOCK();
    UNLOCK();
    FUN_00456200();
  }
  if (local_10 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

