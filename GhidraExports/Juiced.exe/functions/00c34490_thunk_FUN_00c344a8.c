// thunk_FUN_00c344a8 at 00c34490

void thunk_FUN_00c344a8(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f125cc == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_KERNEL32_dll_0103a084);
    if (iVar1 != 0) {
      pcVar3 = s_FreeLibrary_0103a094;
      uVar2 = (*DAT_0104d5e6)(s_KERNEL32_dll_0103a0a0,s_FreeLibrary_0103a094);
      DAT_00f125cc = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f125cc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c34544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f125cc)();
    return;
  }
  return;
}

