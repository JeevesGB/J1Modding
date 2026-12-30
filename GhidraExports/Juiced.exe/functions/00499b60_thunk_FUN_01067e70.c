// thunk_FUN_01067e70 at 00499b60

int thunk_FUN_01067e70(void)

{
  int iVar1;
  
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = FUN_005cbe06();
  if (iVar1 == 0) {
    return 7;
  }
  FUN_007af270(&DAT_01056524,&stack0xfffffff8);
  LOCK();
  UNLOCK();
  iVar1 = FUN_005cbe06();
  return (-(uint)(iVar1 != 0) & 0xfffffff7) + 8;
}

