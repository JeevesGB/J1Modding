// FUN_00c32b50 at 00c32b50

undefined4 FUN_00c32b50(void)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  code *local_8;
  
  uVar1 = (*DAT_0104d5e6)(s_Kernel32_dll_01039894,s_IsWow64Process_01039884);
  local_8 = (code *)(*DAT_0104d64a)(uVar1);
  if (local_8 != (code *)0x0) {
    local_c = 0;
    uVar1 = thunk_FUN_00c34238(&local_c);
    iVar2 = (*local_8)(uVar1);
    if ((iVar2 != 0) && (local_c == 1)) {
      return 1;
    }
  }
  return 0;
}

