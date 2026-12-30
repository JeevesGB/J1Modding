// FUN_00f83d96 at 00f83d96

void FUN_00f83d96(void)

{
  int unaff_EBP;
  
  FUN_00f858bc();
  FUN_00f83d74(0x10011994);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x10011968;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,0x10012fac);
}

