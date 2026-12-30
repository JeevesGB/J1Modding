// FUN_00c50124 at 00c50124

void FUN_00c50124(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = DAT_00f1275a;
  FUN_00c61614();
                    /* WARNING: Could not recover jumptable at 0x00c50132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

