// thunk_FUN_01068520 at 0045a730

undefined4 thunk_FUN_01068520(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x40) == 0) && (*(int *)(in_EAX + 0x3c) == 0)) {
    return 0;
  }
  return 1;
}

