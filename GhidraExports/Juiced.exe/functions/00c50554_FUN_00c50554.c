// FUN_00c50554 at 00c50554

void FUN_00c50554(void)

{
  int unaff_EBP;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_EBP + -4);
  FUN_00c6163e(UNRECOVERED_JUMPTABLE,0,0x8000);
                    /* WARNING: Could not recover jumptable at 0x00c50566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

