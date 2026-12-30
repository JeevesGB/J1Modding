// FUN_005196f0 at 005196f0

void FUN_005196f0(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_005198c0();
  iVar1 = 0;
  if (0 < *(int *)(in_EAX + 0x10)) {
    do {
      FUN_00519940();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_EAX + 0x10));
  }
  return;
}

