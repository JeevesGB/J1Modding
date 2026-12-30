// thunk_FUN_00c35818 at 00c3580a

void thunk_FUN_00c35818(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f1267c == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_ADVAPI32_dll_0103a8dc);
    if (iVar1 != 0) {
      pcVar3 = s_RegCloseKey_0103a8ec;
      uVar2 = (*DAT_0104d5e6)(s_ADVAPI32_dll_0103a8f8,s_RegCloseKey_0103a8ec);
      DAT_00f1267c = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f1267c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c358b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f1267c)();
    return;
  }
  return;
}

