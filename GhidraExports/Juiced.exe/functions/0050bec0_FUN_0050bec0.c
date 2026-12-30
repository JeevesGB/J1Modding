// FUN_0050bec0 at 0050bec0

void FUN_0050bec0(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x68);
  *(int *)(in_EAX + 0x6c) = iVar1;
  *(int *)(in_EAX + 0x74) = iVar1;
  *(int *)(in_EAX + 0x70) = iVar1 + -0x3c + *(int *)(in_EAX + 0x7c) * 0x3c;
  FUN_0041c350();
  return;
}

