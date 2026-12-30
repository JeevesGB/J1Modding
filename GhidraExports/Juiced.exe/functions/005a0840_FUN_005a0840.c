// FUN_005a0840 at 005a0840

void __thiscall FUN_005a0840(int *param_1,uint param_2)

{
  int *in_EAX;
  
  if (((param_2 < 0x20U - *in_EAX) && (in_EAX[1] == 0)) && (DAT_0071d5ac != 0)) {
    FUN_005a07b0();
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
  if (*param_1 != 0) {
    FUN_005a0790(*param_1);
    *param_1 = 0;
                    /* WARNING: Could not recover jumptable at 0x005a0897. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005a08a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
  return;
}

