// FUN_00523aa0 at 00523aa0

void FUN_00523aa0(void)

{
  if (DAT_0075e14c != (int *)0x0) {
    (**(code **)(*DAT_0075e14c + 0x18))();
    FUN_0051b6f0();
  }
  DAT_00718538 = 0x10009;
  DAT_0075e14c = (int *)0x0;
  if (DAT_0075e158 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00523ad1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0075e158)();
    return;
  }
  return;
}

