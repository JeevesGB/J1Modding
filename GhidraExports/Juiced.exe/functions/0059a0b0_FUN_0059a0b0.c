// FUN_0059a0b0 at 0059a0b0

void FUN_0059a0b0(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  
  iVar2 = recv(*(SOCKET *)(in_EAX + 0xfc),*(char **)(in_EAX + 0x104),*(int *)(in_EAX + 0x108),0);
  if (iVar2 != -1) {
    cVar1 = **(char **)(in_EAX + 0x104);
    if (cVar1 == -0x24) {
      FUN_00597c20(*(char **)(in_EAX + 0x104));
    }
    else if (cVar1 == -0x23) {
      FUN_00597bb0();
      return;
    }
  }
  return;
}

