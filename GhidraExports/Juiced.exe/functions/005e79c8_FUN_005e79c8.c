// FUN_005e79c8 at 005e79c8

void FUN_005e79c8(void)

{
  int iVar1;
  
  iVar1 = FUN_00640187();
  if (iVar1 == 0) {
    PTR_FUN_00704ac4 = FUN_005e7676;
    PTR_FUN_00704ac8 = FUN_005e77c2;
  }
  else {
    PTR_FUN_00704ac4 = FUN_005e78ae;
    PTR_FUN_00704ac8 = FUN_005e78ae;
  }
                    /* WARNING: Could not recover jumptable at 0x005e79fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00704ac4)();
  return;
}

