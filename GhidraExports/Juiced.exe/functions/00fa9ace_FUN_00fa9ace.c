// FUN_00fa9ace at 00fa9ace

void FUN_00fa9ace(void)

{
  int iVar1;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x38);
  _FindAndUnlinkFrame(*(FrameInfo **)(unaff_EBP + -0x3c));
  uRam0041c7bc = *(undefined4 *)(unaff_EBP + -0x40);
                    /* WARNING: Read-only address (ram,0x0041c7bc) is written */
  uRam0041c7c0 = *(undefined4 *)(unaff_EBP + -0x44);
                    /* WARNING: Read-only address (ram,0x0041c7c0) is written */
  if ((((*unaff_ESI == -0x1f928c9d) && (unaff_ESI[4] == 3)) &&
      ((unaff_ESI[5] == 0x19930520 || (unaff_ESI[5] == 0x19930521)))) &&
     ((*(int *)(unaff_EBP + -0x48) == 0 && (*(int *)(unaff_EBP + -0x20) != 0)))) {
    iVar1 = IsExceptionObjectToBeDestroyed((void *)unaff_ESI[6]);
    if (iVar1 != 0) {
      __abnormal_termination();
      ___DestructExceptionObject();
    }
  }
  return;
}

