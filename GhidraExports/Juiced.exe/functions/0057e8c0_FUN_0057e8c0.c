// FUN_0057e8c0 at 0057e8c0

void FUN_0057e8c0(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x10) < *(int *)(in_EAX + 4)) {
    do {
      if (*(int *)(in_EAX + 0x1c) < 1) {
        return;
      }
      iVar1 = *(int *)(in_EAX + 0x14);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x20);
        *(int *)(in_EAX + 0x14) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)(in_EAX + 0x18) = 0;
        }
        *(int *)(in_EAX + 0x1c) = *(int *)(in_EAX + 0x1c) + -1;
      }
      FUN_0057e330(iVar1);
    } while (*(int *)(in_EAX + 0x10) < *(int *)(in_EAX + 4));
  }
  return;
}

