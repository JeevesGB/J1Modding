// FUN_005a92f0 at 005a92f0

int FUN_005a92f0(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xc0) != 0) {
    return in_EAX + 200;
  }
  return 0;
}

