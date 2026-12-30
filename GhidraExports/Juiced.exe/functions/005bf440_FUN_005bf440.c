// FUN_005bf440 at 005bf440

void FUN_005bf440(void)

{
  uint *puVar1;
  uint uVar2;
  int unaff_ESI;
  uint *unaff_EDI;
  
  puVar1 = (uint *)(*(int *)(unaff_ESI + 0x18) + (*unaff_EDI % *(uint *)(unaff_ESI + 0x1c)) * 0x2c);
  uVar2 = *puVar1;
  puVar1[1] = uVar2;
  if (*(uint *)(unaff_ESI + 0x24) < *(int *)(unaff_ESI + 0x1c) + uVar2) {
    uVar2 = uVar2 % *(uint *)(unaff_ESI + 0x1c);
    *puVar1 = uVar2;
    *unaff_EDI = uVar2;
    puVar1[10] = 0;
    puVar1[5] = 0;
    puVar1[4] = 0;
    return;
  }
  uVar2 = *(int *)(unaff_ESI + 0x1c) + uVar2;
  *puVar1 = uVar2;
  *unaff_EDI = uVar2;
  puVar1[10] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  return;
}

