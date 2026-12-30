// FUN_004faf40 at 004faf40

undefined4 FUN_004faf40(void)

{
  uint uVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  uVar1 = *(uint *)(unaff_ESI + 0xc);
  if (in_EAX <= uVar1) {
    return 1;
  }
  if (*(int *)(unaff_ESI + 0x18) != 0) {
    uVar3 = uVar1;
    if (uVar1 < in_EAX) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < in_EAX);
      *(uint *)(unaff_ESI + 0xc) = uVar3;
    }
    iVar2 = FUN_0059ae50(0,0);
    if (iVar2 != 0) {
      *(int *)(unaff_ESI + 8) = iVar2;
      return 1;
    }
    *(uint *)(unaff_ESI + 0xc) = uVar1;
  }
  return 0;
}

