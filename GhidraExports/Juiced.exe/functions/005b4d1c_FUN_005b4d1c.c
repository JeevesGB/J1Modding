// FUN_005b4d1c at 005b4d1c

undefined4 FUN_005b4d1c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI != *(undefined4 **)(unaff_EBX + 0x11c)) {
    do {
      uVar1 = *unaff_ESI;
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        return uVar1;
      }
      unaff_ESI = unaff_ESI + 1;
    } while (unaff_ESI != *(undefined4 **)(unaff_EBX + 0x11c));
  }
  return 0;
}

