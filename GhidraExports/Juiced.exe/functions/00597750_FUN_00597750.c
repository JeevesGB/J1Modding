// FUN_00597750 at 00597750

void FUN_00597750(void)

{
  int *piVar1;
  int in_EAX;
  
  if (in_EAX != -1) {
    piVar1 = (int *)(DAT_0079d29c + in_EAX * 0x18);
    *piVar1 = *piVar1 + 1;
  }
  return;
}

