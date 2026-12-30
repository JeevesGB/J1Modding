// FUN_00f5dbcc at 00f5dbcc

void FUN_00f5dbcc(void)

{
  int unaff_EBP;
  
  FUN_00f6021c();
  basic_string<>(0x421060);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x421058;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,&LAB_00422938);
}

