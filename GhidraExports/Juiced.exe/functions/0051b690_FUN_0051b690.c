// FUN_0051b690 at 0051b690

void FUN_0051b690(void)

{
  int in_EAX;
  uint uVar1;
  
  if (DAT_0075e10c != 0) {
    FUN_0059ad40("%s begin\n",*(undefined4 *)(in_EAX + 0x34));
  }
  uVar1 = 0;
  if (*(int *)(*(int *)(in_EAX + 0x1c) + 0x10) != 0) {
    do {
      FUN_0051a3a0();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(*(int *)(in_EAX + 0x1c) + 0x10));
  }
  (**(code **)(**(int **)(in_EAX + 8) + 0x104))(*(int **)(in_EAX + 8),in_EAX + 0x20,7);
  return;
}

