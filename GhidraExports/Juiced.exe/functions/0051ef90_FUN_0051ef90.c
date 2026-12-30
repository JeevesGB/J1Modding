// FUN_0051ef90 at 0051ef90

undefined4 FUN_0051ef90(void)

{
  undefined4 uVar1;
  int *unaff_ESI;
  
  if (unaff_ESI == DAT_0075e148) {
    return 1;
  }
  if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
    (**(code **)(*DAT_0075e148 + 0x10))();
  }
                    /* WARNING: Could not recover jumptable at 0x0051efb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DAT_0075e148 = unaff_ESI;
  uVar1 = (**(code **)(*unaff_ESI + 0xc))();
  return uVar1;
}

