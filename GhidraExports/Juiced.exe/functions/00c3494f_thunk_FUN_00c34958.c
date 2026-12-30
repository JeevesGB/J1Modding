// thunk_FUN_00c34958 at 00c3494f

void thunk_FUN_00c34958(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_00f12614 == (code *)0x0) {
    iVar1 = (*DAT_0104d646)(s_KERNEL32_dll_0103a3f4);
    if (iVar1 != 0) {
      pcVar3 = s_VirtualProtect_0103a404;
      uVar2 = (*DAT_0104d5e6)(s_KERNEL32_dll_0103a414,s_VirtualProtect_0103a404);
      DAT_00f12614 = (code *)FUN_00d9aff0(uVar2,pcVar3);
    }
  }
  if (DAT_00f12614 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c349f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00f12614)();
    return;
  }
  return;
}

