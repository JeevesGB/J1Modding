// thunk_FUN_00c35748 at 00c3573a

void thunk_FUN_00c35748(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f12678 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_ADVAPI32_dll_0103a8a8);
    if (iVar1 != 0) {
      pcVar3 = s_RegQueryValueExA_0103a8b8;
      uVar2 = (*DAT_0104d5e6)(s_ADVAPI32_dll_0103a8cc,s_RegQueryValueExA_0103a8b8);
      DAT_00f12678 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f12678 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c357e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f12678)();
    return;
  }
  return;
}

