// FUN_005aa070 at 005aa070

void FUN_005aa070(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = FUN_005a9910(in_EAX);
  if (iVar1 != 0) {
    FUN_0049a580();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  return;
}

