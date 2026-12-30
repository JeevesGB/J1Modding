// FUN_004b4560 at 004b4560

void FUN_004b4560(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = 0;
  if (0 < *(int *)(in_EAX + 0x4fac)) {
    puVar3 = (undefined4 *)(in_EAX + 0x27ec);
    do {
      *(int *)(in_EAX + 0x27d4) = *(int *)(in_EAX + 0x27d4) + 1;
      *(int *)(*(int *)(in_EAX + 0x27d4) * 0x40 + -0x2c + in_EAX) = *(int *)(in_EAX + 0x27d4) + -1;
      iVar2 = iVar2 + 1;
      puVar4 = puVar3;
      puVar5 = (undefined4 *)(*(int *)(in_EAX + 0x27d4) * 0x40 + -0x2c + in_EAX);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar3 = puVar3 + 0x10;
    } while (iVar2 < *(int *)(in_EAX + 0x4fac));
  }
  return;
}

