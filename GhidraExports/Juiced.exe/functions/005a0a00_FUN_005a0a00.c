// FUN_005a0a00 at 005a0a00

void FUN_005a0a00(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  
  iVar1 = *(int *)(in_EAX + 0x28);
  iVar2 = FUN_005a0ad0();
  if (iVar1 != iVar2) {
    do {
      Sleep(0);
      iVar1 = *(int *)(in_EAX + 0x28);
      iVar2 = FUN_005a0ad0();
    } while (iVar1 != iVar2);
  }
  return;
}

