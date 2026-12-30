// thunk_FUN_00c343d8 at 00c343c7

void thunk_FUN_00c343d8(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f125c8 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_KERNEL32_dll_0103a054);
    if (iVar1 != 0) {
      pcVar3 = s_GetProcAddress_0103a064;
      uVar2 = (*DAT_0104d5e6)(s_KERNEL32_dll_0103a074,s_GetProcAddress_0103a064);
      DAT_00f125c8 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f125c8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c34474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f125c8)();
    return;
  }
  return;
}

