// FUN_005931a0 at 005931a0

void FUN_005931a0(int param_1)

{
  char cVar1;
  int in_EAX;
  
  if (*(int *)(param_1 + 0x4454 + in_EAX * 4) != 0) {
    cVar1 = FUN_00596380(param_1 + 0x46d0);
    if (cVar1 != '\0') {
      FUN_005962a0(in_EAX);
    }
    if (*(char *)(in_EAX + 0x4810 + param_1) != '\0') {
      FUN_00592550(param_1);
      *(undefined1 *)(param_1 + 0x46d1 + in_EAX * 8) = 1;
      *(undefined1 *)(in_EAX + 0x4810 + param_1) = 0;
    }
    if (*(char *)(in_EAX + 0x4812 + param_1) != '\0') {
      FUN_005920f0(*(undefined4 *)(param_1 + in_EAX * 0xc + 0x4df8),
                   *(undefined4 *)(param_1 + 0x4dfc + in_EAX * 0xc),
                   *(undefined4 *)(param_1 + (in_EAX * 3 + 0x1380) * 4));
      *(undefined1 *)(param_1 + 0x46d0 + in_EAX * 8) = 1;
      *(undefined1 *)(in_EAX + 0x4812 + param_1) = 0;
    }
  }
  return;
}

