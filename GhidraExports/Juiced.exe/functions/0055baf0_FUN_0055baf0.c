// FUN_0055baf0 at 0055baf0

undefined4 FUN_0055baf0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar2 = 0;
  if (unaff_EDI == -1) {
    return 0;
  }
  if (*(uint *)(unaff_ESI + 0x20) != 0) {
    piVar3 = (int *)(unaff_ESI + 0x24);
    while (*piVar3 != unaff_EDI) {
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 8;
      if (*(uint *)(unaff_ESI + 0x20) <= uVar2) {
        return 0;
      }
    }
    iVar1 = uVar2 * 0x20 + 0x24 + unaff_ESI;
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 8);
    }
  }
  return 0;
}

