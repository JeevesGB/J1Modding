// FUN_00fac247 at 00fac247

void FUN_00fac247(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00fac2e8();
  basic_string<>(0x418590);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x418588;
  __CxxThrowException_8(unaff_EBP + -0x50,0x418a2c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

