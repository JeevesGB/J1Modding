// thunk_FUN_0105ae90 at 0047fa60

undefined4 thunk_FUN_0105ae90(void)

{
  undefined4 uVar1;
  int in_EAX;
  
  EnterCriticalSection(DAT_0079d2b0);
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  uVar1 = *(undefined4 *)(in_EAX + 4);
  LeaveCriticalSection(DAT_0079d2b0);
  return uVar1;
}

