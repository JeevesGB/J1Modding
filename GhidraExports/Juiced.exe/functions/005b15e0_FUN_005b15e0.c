// FUN_005b15e0 at 005b15e0

void FUN_005b15e0(void)

{
  int in_EAX;
  
  if (*(undefined2 **)(in_EAX + 0x10c) != *(undefined2 **)(in_EAX + 0x110)) {
    **(undefined2 **)(in_EAX + 0x10c) = 0;
    *(undefined4 *)(in_EAX + 0x110) = *(undefined4 *)(in_EAX + 0x10c);
  }
  return;
}

