// FUN_00c50354 at 00c50354

void FUN_00c50354(void)

{
  int unaff_EBP;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    FUN_00c6163e(*(undefined4 *)(unaff_EBP + -0xc),0,0x8000);
  }
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
                    /* WARNING: Could not recover jumptable at 0x00c50373. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

