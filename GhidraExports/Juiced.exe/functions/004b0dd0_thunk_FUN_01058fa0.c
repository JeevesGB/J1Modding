// thunk_FUN_01058fa0 at 004b0dd0

void thunk_FUN_01058fa0(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined2 *puStack_10;
  undefined2 *puStack_c;
  
  FUN_004094b0();
  if (puStack_10 != puStack_c) {
    *puStack_10 = 0;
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
  if (puStack_10 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

