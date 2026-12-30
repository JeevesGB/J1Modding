// FUN_004e6240 at 004e6240

void FUN_004e6240(void)

{
  if (DAT_0075df64 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e624c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_0075df64 + 0x28))();
    return;
  }
  return;
}

