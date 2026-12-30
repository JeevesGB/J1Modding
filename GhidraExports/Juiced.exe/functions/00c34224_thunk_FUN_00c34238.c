// thunk_FUN_00c34238 at 00c34224

void thunk_FUN_00c34238(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f125c0 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_KERNEL32_dll_01039ff0);
    if (iVar1 != 0) {
      pcVar3 = s_GetCurrentProcess_0103a000;
      uVar2 = (*DAT_0104d5e6)(s_KERNEL32_dll_0103a014,s_GetCurrentProcess_0103a000);
      DAT_00f125c0 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f125c0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c342d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f125c0)();
    return;
  }
  return;
}

