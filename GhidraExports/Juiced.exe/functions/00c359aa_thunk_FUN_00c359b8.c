// thunk_FUN_00c359b8 at 00c359aa

void thunk_FUN_00c359b8(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f12698 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_ADVAPI32_dll_0103aa30);
    if (iVar1 != 0) {
      pcVar3 = s_RegOpenKeyA_0103aa40;
      uVar2 = (*DAT_0104d5e6)(s_ADVAPI32_dll_0103aa4c,s_RegOpenKeyA_0103aa40);
      DAT_00f12698 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f12698 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c35a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f12698)();
    return;
  }
  return;
}

