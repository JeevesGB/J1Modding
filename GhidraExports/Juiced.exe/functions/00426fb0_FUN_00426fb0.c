// FUN_00426fb0 at 00426fb0

undefined4 FUN_00426fb0(void)

{
  int in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(in_EAX + 0xcb4) = 0;
  *(undefined4 *)(in_EAX + 0xcb8) = 0;
  *(undefined4 *)(in_EAX + 0xcbc) = 0;
  *(undefined4 *)(in_EAX + 0xcc0) = 0;
  *(undefined4 *)(in_EAX + 0xcc4) = 0;
  *(undefined4 *)(in_EAX + 0xcc8) = 0;
  if ((*(int *)(in_EAX + 8) == 0) && (*(int *)(in_EAX + 0x7bc) != 0)) {
    return 0;
  }
  *(undefined4 *)(in_EAX + 0x820) = 1;
  puVar2 = (undefined4 *)(in_EAX + 0xa4);
  puVar1 = (undefined4 *)(in_EAX + 0x4dc);
  iVar3 = 6;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[0x88] = 0;
    puVar2[0x89] = 0;
    puVar2[0x8a] = 0;
    puVar2[0x8b] = 0;
    puVar1 = puVar1 + 4;
    puVar2 = puVar2 + 0x17;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) = 1;
  FUN_00426ae0();
  return 1;
}

