// FUN_004eef80 at 004eef80

undefined4 FUN_004eef80(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 0xf8) - *(int *)(in_EAX + 0xf4) >> 2 != 0) {
    do {
      if (uVar1 < (uint)(*(int *)(in_EAX + 0xf8) - *(int *)(in_EAX + 0xf4) >> 2)) {
        iVar2 = *(int *)(*(int *)(in_EAX + 0xf4) + uVar1 * 4);
      }
      else {
        iVar2 = 0;
      }
      if (*(int *)(iVar2 + 4) == unaff_ESI) {
        if ((uint)(*(int *)(in_EAX + 0xf8) - *(int *)(in_EAX + 0xf4) >> 2) <= uVar1) {
          return 0;
        }
        return *(undefined4 *)(*(int *)(in_EAX + 0xf4) + uVar1 * 4);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0xf8) - *(int *)(in_EAX + 0xf4) >> 2));
  }
  return 0;
}

