// FUN_005cb146 at 005cb146

undefined4 FUN_005cb146(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -0x14) = 0x42;
  *(int *)(unaff_EBP + -0x18) = unaff_ESI;
  *(int *)(unaff_EBP + -0x20) = unaff_ESI;
  uVar2 = FUN_005d025b();
  if (unaff_ESI != 0) {
    piVar1 = (int *)(unaff_EBP + -0x1c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      __flsbuf(0,(FILE *)(unaff_EBP + -0x20));
    }
    else {
      **(undefined1 **)(unaff_EBP + -0x20) = 0;
    }
  }
  return uVar2;
}

