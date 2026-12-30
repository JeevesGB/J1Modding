// FUN_00f83cd9 at 00f83cd9

void FUN_00f83cd9(void)

{
  int unaff_EBP;
  
  FUN_00f858bc();
  FUN_00f83d74(0x1001197c);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x10011974;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,0x10012f28);
}

