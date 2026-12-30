// FUN_00561c30 at 00561c30

void FUN_00561c30(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x454);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0xf4) = 2;
  }
  return;
}

