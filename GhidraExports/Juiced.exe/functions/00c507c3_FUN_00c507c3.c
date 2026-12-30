// FUN_00c507c3 at 00c507c3

void __fastcall FUN_00c507c3(undefined4 param_1,undefined4 param_2)

{
  int unaff_EBP;
  int unaff_ESI;
  code *UNRECOVERED_JUMPTABLE;
  
  *(int *)(unaff_EBP + -8) = 0x400 - (unaff_ESI + -0xf1276a);
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_EBP + -4);
  FUN_00c61620(UNRECOVERED_JUMPTABLE,param_2,0,unaff_EBP + -0xc);
                    /* WARNING: Could not recover jumptable at 0x00c507ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

