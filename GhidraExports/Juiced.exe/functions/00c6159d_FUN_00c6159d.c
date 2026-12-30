// FUN_00c6159d at 00c6159d

void FUN_00c6159d(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00d9fdf8();
  basic_string<>(s_string_too_long_0103d1b4);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined ***)(unaff_EBP + -0x50) = &PTR_FUN_0103d188;
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_010453d4);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

