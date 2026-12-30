// FUN_004ffaf0 at 004ffaf0

void FUN_004ffaf0(void)

{
  int in_EAX;
  int unaff_EDI;
  
  for (; in_EAX != unaff_EDI; in_EAX = in_EAX + 0xb0) {
    if (*(int *)(in_EAX + 0x9c) != 0) {
      FUN_0059ade0();
    }
    if (*(int *)(in_EAX + 0x8c) != 0) {
      FUN_0059ade0();
    }
  }
  return;
}

