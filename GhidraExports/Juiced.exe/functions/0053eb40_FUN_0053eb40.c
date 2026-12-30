// FUN_0053eb40 at 0053eb40

void FUN_0053eb40(void)

{
  int in_EAX;
  uint uVar1;
  undefined4 unaff_retaddr;
  
  if (*(int *)(in_EAX + 0x910) == 0) {
    FUN_0053e300();
  }
  if ((*(int *)(in_EAX + 0x48) - *(int *)(in_EAX + 0x44) & 0xfffffffcU) != 0) {
    uVar1 = 0;
    if (*(int *)(in_EAX + 0x48) - *(int *)(in_EAX + 0x44) >> 2 != 0) {
      do {
        FUN_0053e210();
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(in_EAX + 0x48) - *(int *)(in_EAX + 0x44) >> 2));
    }
    DAT_0079d860 = DAT_0079d860 + 1;
    if ((uint)(*(int *)(in_EAX + 0x48) - *(int *)(in_EAX + 0x44) >> 2) <= DAT_0079d860) {
      DAT_0079d860 = 0;
    }
    FUN_0053e8c0();
    DAT_0079d85c = DAT_0079d85c + 1;
    if ((uint)(*(int *)(in_EAX + 0x68) - *(int *)(in_EAX + 100) >> 2) <= DAT_0079d85c) {
      DAT_0079d85c = 0;
    }
    if ((*(int *)(in_EAX + 0x68) - *(int *)(in_EAX + 100) & 0xfffffffcU) != 0) {
      FUN_0053e210();
      FUN_0053e8c0();
    }
    uVar1 = 0;
    if (*(int *)(in_EAX + 0x48) - *(int *)(in_EAX + 0x44) >> 2 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(in_EAX + 0x44) + uVar1 * 4) + 0xc))(unaff_retaddr);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(in_EAX + 0x48) - *(int *)(in_EAX + 0x44) >> 2));
    }
    uVar1 = 0;
    if (*(int *)(in_EAX + 0x68) - *(int *)(in_EAX + 100) >> 2 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(in_EAX + 100) + uVar1 * 4) + 0xc))(unaff_retaddr);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(in_EAX + 0x68) - *(int *)(in_EAX + 100) >> 2));
    }
    uVar1 = 0;
    if (*(int *)(in_EAX + 0x48) - *(int *)(in_EAX + 0x44) >> 2 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(in_EAX + 0x44) + uVar1 * 4) + 0x10))(unaff_retaddr);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(in_EAX + 0x48) - *(int *)(in_EAX + 0x44) >> 2));
    }
    uVar1 = 0;
    if (*(int *)(in_EAX + 0x68) - *(int *)(in_EAX + 100) >> 2 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(in_EAX + 100) + uVar1 * 4) + 0x10))(unaff_retaddr);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(in_EAX + 0x68) - *(int *)(in_EAX + 100) >> 2));
    }
  }
  return;
}

