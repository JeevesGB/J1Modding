// FUN_00c50c7c at 00c50c7c

void FUN_00c50c7c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int unaff_EBP;
  
  FUN_00c61614(*(undefined4 *)(unaff_EBP + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0;
                    /* WARNING: Could not recover jumptable at 0x00c50c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

