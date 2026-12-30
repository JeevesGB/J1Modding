// FUN_005e7a02 at 005e7a02

void FUN_005e7a02(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_00640187();
  if (iVar1 == 0) {
    PTR_FUN_00704ac4 = FUN_005e7676;
    UNRECOVERED_JUMPTABLE = FUN_005e77c2;
  }
  else {
    UNRECOVERED_JUMPTABLE = FUN_005e78ae;
    PTR_FUN_00704ac4 = FUN_005e78ae;
  }
  PTR_FUN_00704ac8 = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x005e7a31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

