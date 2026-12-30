// thunk_FUN_00d9b328 at 00d9b322

void thunk_FUN_00d9b328(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f18d10 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_NTDLL_dll_01044ef0);
    if (iVar1 != 0) {
      pcVar3 = s_NtQuerySystemInformation_01044efc;
      uVar2 = (*DAT_0104d5e6)(s_NTDLL_dll_01044f18,s_NtQuerySystemInformation_01044efc);
      DAT_00f18d10 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f18d10 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00d9b3c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f18d10)();
    return;
  }
  return;
}

