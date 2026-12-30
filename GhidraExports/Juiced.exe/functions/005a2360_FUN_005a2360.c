// FUN_005a2360 at 005a2360

void FUN_005a2360(void)

{
  int iVar1;
  byte bVar2;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 100);
  if ((iVar1 == 0) && (*(int *)(in_EAX + 0x6c) != 0)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  *(uint *)(in_EAX + 0x54) = (uint)bVar2;
  if ((iVar1 == 0) && (*(int *)(in_EAX + 0x6c) != 0)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  *(uint *)(in_EAX + 0x58) = (uint)bVar2;
  if ((iVar1 == 0) && (*(int *)(in_EAX + 0x6c) != 0)) {
    *(undefined4 *)(in_EAX + 0x5c) = 1;
    return;
  }
  *(undefined4 *)(in_EAX + 0x5c) = 0;
  return;
}

