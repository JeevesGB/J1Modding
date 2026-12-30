// FUN_005a8190 at 005a8190

void FUN_005a8190(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if ((*(int *)(in_EAX + 0x44) != 0) && (iVar1 = FUN_005a9910("title"), iVar1 != 0)) {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  if (param_1 != 0) {
    FUN_0059ade0();
  }
  return;
}

