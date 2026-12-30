// FUN_004b1940 at 004b1940

void FUN_004b1940(void)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x58) = 1;
  *(undefined4 *)(in_EAX + 0x20) = *(undefined4 *)(in_EAX + 0x40);
  *(undefined4 *)(in_EAX + 0x24) = *(undefined4 *)(in_EAX + 0x44);
  *(int *)(in_EAX + 0x58) = *(int *)(in_EAX + 0x58) + 1;
  *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(in_EAX + 0x4c);
  *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(in_EAX + 0x48);
  *(int *)(in_EAX + 0x58) = *(int *)(in_EAX + 0x58) + 1;
  *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(in_EAX + 0x54);
  *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(in_EAX + 0x50);
  return;
}

