// thunk_FUN_00c34a28 at 00c34a17

void thunk_FUN_00c34a28(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f12618 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_KERNEL32_dll_0103a424);
    if (iVar1 != 0) {
      pcVar3 = s_GetModuleHandleA_0103a434;
      uVar2 = (*DAT_0104d5e6)(s_KERNEL32_dll_0103a448,s_GetModuleHandleA_0103a434);
      DAT_00f12618 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f12618 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c34ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f12618)();
    return;
  }
  return;
}

