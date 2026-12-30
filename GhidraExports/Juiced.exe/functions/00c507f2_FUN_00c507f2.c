// FUN_00c507f2 at 00c507f2

void FUN_00c507f2(void)

{
  int unaff_EBP;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(unaff_EBP + -4) != 0) {
    FUN_00c61614(*(undefined4 *)(unaff_EBP + -4));
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00c5080c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

