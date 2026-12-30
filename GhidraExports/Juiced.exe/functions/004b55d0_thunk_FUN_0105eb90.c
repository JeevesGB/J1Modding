// thunk_FUN_0105eb90 at 004b55d0

void thunk_FUN_0105eb90(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (in_EAX < *(int *)(unaff_EBX + 0x4fac) + -1) {
    puVar1 = (undefined4 *)(unaff_EBX + 0x27ec + in_EAX * 0x40);
    do {
      puVar4 = puVar1 + 0x10;
      puVar5 = puVar1;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      in_EAX = in_EAX + 1;
      puVar1 = puVar1 + 0x10;
    } while (in_EAX < *(int *)(unaff_EBX + 0x4fac) + -1);
  }
  iVar2 = 0;
  piVar3 = (int *)(unaff_EBX + 0x27ec);
  do {
    *piVar3 = iVar2;
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x10;
  } while (iVar2 < 0x9f);
  *(int *)(unaff_EBX + 0x4fac) = *(int *)(unaff_EBX + 0x4fac) + -1;
  return;
}

