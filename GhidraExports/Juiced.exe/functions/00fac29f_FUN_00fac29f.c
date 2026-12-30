// FUN_00fac29f at 00fac29f

void FUN_00fac29f(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00fac2e8();
  basic_string<>(0x4185a8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x41857c;
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_004188dc);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

