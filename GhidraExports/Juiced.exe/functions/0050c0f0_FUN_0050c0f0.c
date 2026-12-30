// FUN_0050c0f0 at 0050c0f0

void FUN_0050c0f0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(in_EAX + 0x6c) + 0x3c;
  *(undefined4 *)(in_EAX + 0x9c) = 0;
  if (iVar1 == *(int *)(in_EAX + 0x70)) {
    iVar1 = *(int *)(in_EAX + 0x68);
  }
  if (iVar1 == *(int *)(in_EAX + 0x74)) {
    iVar2 = *(int *)(in_EAX + 0x74) + 0x3c;
    if (iVar2 == *(int *)(in_EAX + 0x70)) {
      iVar2 = *(int *)(in_EAX + 0x68);
    }
    *(int *)(in_EAX + 0x74) = iVar2;
  }
  *(int *)(in_EAX + 0x6c) = iVar1;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(*(int *)(in_EAX + 0x6c) + 0x34) = 0;
  return;
}

