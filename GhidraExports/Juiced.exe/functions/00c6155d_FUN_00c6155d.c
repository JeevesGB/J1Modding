// FUN_00c6155d at 00c6155d

void FUN_00c6155d(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00d9fdf8();
  basic_string<>(s_invalid_string_position_0103d19c);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined ***)(unaff_EBP + -0x50) = &PTR_FUN_0103d194;
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_010454a0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

