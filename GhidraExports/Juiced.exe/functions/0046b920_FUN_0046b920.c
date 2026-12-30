// FUN_0046b920 at 0046b920

void FUN_0046b920(void)

{
  int in_EAX;
  
  if (DAT_0075e840 != 0) {
    FUN_0046b950(in_EAX);
    if (*(int *)(in_EAX + 0x28) != 0) {
      FUN_0046bc60();
    }
    FUN_0040d300();
    return;
  }
  return;
}

