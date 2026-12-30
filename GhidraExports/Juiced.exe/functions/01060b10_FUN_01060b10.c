// FUN_01060b10 at 01060b10

undefined4 FUN_01060b10(void)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2 != 0) {
    puVar2 = *(undefined4 **)(in_EAX + 8);
    do {
      if (*(int *)*puVar2 == unaff_EDI) {
        return (*(undefined4 **)(in_EAX + 8))[uVar1];
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2));
  }
  return 0;
}

