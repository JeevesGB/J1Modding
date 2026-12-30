// FUN_0040bab2 at 0040bab2

void FUN_0040bab2(void)

{
  int unaff_EBP;
  
  FUN_0040baf8();
  FUN_00403f40((void *)(unaff_EBP + -0x28),"string too long");
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00403ea0((void *)(unaff_EBP + -0x50),unaff_EBP + -0x28);
  *(undefined ***)(unaff_EBP + -0x50) = &PTR_FUN_0040d11c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_0040d680);
}

