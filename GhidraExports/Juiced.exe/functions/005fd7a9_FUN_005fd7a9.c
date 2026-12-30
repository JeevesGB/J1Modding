// FUN_005fd7a9 at 005fd7a9

undefined4 FUN_005fd7a9(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  FUN_005fb3c6(*unaff_ESI,unaff_EDI + 0x10,0);
  unaff_ESI[0x13] = 1;
  if (*(int *)(unaff_EBP + -8) == 0) {
    iVar1 = FUN_005fcf62();
    if (iVar1 < 0) {
      unaff_ESI[0x14] = 1;
    }
  }
  else {
    unaff_ESI[0x19] = unaff_ESI[0x17];
  }
  return 0;
}

