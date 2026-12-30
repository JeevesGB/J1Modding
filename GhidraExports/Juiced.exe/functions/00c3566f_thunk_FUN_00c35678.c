// thunk_FUN_00c35678 at 00c3566f

void thunk_FUN_00c35678(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f12674 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_ADVAPI32_dll_0103a878);
    if (iVar1 != 0) {
      pcVar3 = s_RegOpenKeyExA_0103a888;
      uVar2 = (*DAT_0104d5e6)(s_ADVAPI32_dll_0103a898,s_RegOpenKeyExA_0103a888);
      DAT_00f12674 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f12674 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c35714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f12674)();
    return;
  }
  return;
}

