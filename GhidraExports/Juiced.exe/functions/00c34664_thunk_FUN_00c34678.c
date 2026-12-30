// thunk_FUN_00c34678 at 00c34664

void thunk_FUN_00c34678(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f125ec == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_KERNEL32_dll_0103a214);
    if (iVar1 != 0) {
      pcVar3 = s_ReleaseMutex_0103a224;
      uVar2 = (*DAT_0104d5e6)(s_KERNEL32_dll_0103a234,s_ReleaseMutex_0103a224);
      DAT_00f125ec = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f125ec != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c34714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f125ec)();
    return;
  }
  return;
}

