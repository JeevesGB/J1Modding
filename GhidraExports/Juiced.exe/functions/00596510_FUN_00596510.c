// FUN_00596510 at 00596510

void FUN_00596510(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EBX;
  undefined4 *puVar3;
  int iVar4;
  
  puVar2 = unaff_EBX + 0x888;
  puVar3 = unaff_EBX + 0x88c;
  iVar1 = 0;
  iVar4 = 2;
  do {
    puVar3[-2] = 0;
    (&DAT_0075c98c)[iVar1] = 0;
    *(undefined1 *)(puVar2 + 0x8e) = 0;
    *puVar3 = 0;
    (&DAT_0075c97c)[iVar1] = 0;
    *(undefined1 *)puVar2 = 0;
    (&DAT_0075c994)[iVar1] = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    (&DAT_0075c984)[iVar1] = 0;
    *(undefined1 *)(puVar2 + 1) = 0;
    (&DAT_0075c988)[iVar1] = 0;
    puVar3 = puVar3 + 1;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    iVar1 = iVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = unaff_EBX;
  for (iVar1 = 0x88; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = unaff_EBX + 0x88e;
  for (iVar1 = 0x88; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = unaff_EBX + 0x88;
  for (iVar1 = 0x800; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

