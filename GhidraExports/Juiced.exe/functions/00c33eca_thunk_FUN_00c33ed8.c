// thunk_FUN_00c33ed8 at 00c33eca

void thunk_FUN_00c33ed8(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f12594 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_KERNEL32_dll_01039de8);
    if (iVar1 != 0) {
      pcVar3 = s_CloseHandle_01039df8;
      uVar2 = (*DAT_0104d5e6)(s_KERNEL32_dll_01039e04,s_CloseHandle_01039df8);
      DAT_00f12594 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f12594 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c33f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f12594)();
    return;
  }
  return;
}

