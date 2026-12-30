// thunk_FUN_00c34888 at 00c34877

void thunk_FUN_00c34888(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f12610 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_KERNEL32_dll_0103a3c8);
    if (iVar1 != 0) {
      pcVar3 = s_DeleteFileA_0103a3d8;
      uVar2 = (*DAT_0104d5e6)(s_KERNEL32_dll_0103a3e4,s_DeleteFileA_0103a3d8);
      DAT_00f12610 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f12610 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c34924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f12610)();
    return;
  }
  return;
}

