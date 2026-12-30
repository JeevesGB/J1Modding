// entry at 005caf56

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int entry(void)

{
  HMODULE pHVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 uVar6;
  _STARTUPINFOA local_74;
  int local_30;
  int local_2c;
  CHAR local_24 [4];
  uint local_20;
  undefined1 *local_1c;
  CHAR aCStack_c [4];
  undefined *local_8;
  
  local_8 = &DAT_006c9450;
  aCStack_c[0] = 'b';
  aCStack_c[1] = -0x51;
  aCStack_c[2] = '\\';
  aCStack_c[3] = '\0';
  thunk_FUN_0041c387();
  local_1c = &stack0xffffff80;
  GetVersionExA((LPOSVERSIONINFOA)&stack0xffffff80);
  DAT_00724880 = local_74.lpReserved;
  _DAT_00724884 = local_74.cb & 0x7fff;
  if (local_74.lpReserved != (LPSTR)0x2) {
    _DAT_00724884 = _DAT_00724884 | 0x8000;
  }
  _DAT_00724888 = unaff_ESI * 0x100 + unaff_EBX;
  DAT_0072488c = unaff_ESI;
  _DAT_00724890 = unaff_EBX;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  if (((short)pHVar1->unused == 0x5a4d) &&
     (piVar5 = (int *)((int)&pHVar1->unused + pHVar1[0xf].unused), *piVar5 == 0x4550)) {
    if ((short)piVar5[6] == 0x10b) {
      if (0xe < (uint)piVar5[0x1d]) {
        iVar2 = piVar5[0x3a];
        goto LAB_005cb017;
      }
    }
    else if (((short)piVar5[6] == 0x20b) && (0xe < (uint)piVar5[0x21])) {
      iVar2 = piVar5[0x3e];
LAB_005cb017:
      local_20 = (uint)(iVar2 != 0);
      goto LAB_005cb01d;
    }
  }
  local_20 = 0;
LAB_005cb01d:
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    fast_error_exit(0x1c);
  }
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    fast_error_exit(0x10);
  }
  __RTC_Initialize();
  local_8 = (undefined *)0x0;
  iVar2 = __ioinit();
  if (iVar2 < 0) {
    __amsg_exit(0x1b);
  }
  DAT_007a32e4 = GetCommandLineA();
  DAT_00724864 = ___crtGetEnvironmentStringsA();
  iVar2 = __setargv();
  if (iVar2 < 0) {
    __amsg_exit(8);
  }
  iVar2 = __setenvp();
  if (iVar2 < 0) {
    __amsg_exit(9);
  }
  local_2c = __cinit(1);
  if (local_2c != 0) {
    __amsg_exit(local_2c);
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar3 = __wincmdln();
  if ((local_74.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_74.wShowWindow;
  }
  uVar6 = 0;
  local_24 = (CHAR  [4])uVar3;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  iVar2 = FUN_005a3680(pHVar1,uVar6,uVar3,uVar4);
  local_30 = iVar2;
  if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
    _exit(iVar2);
  }
  __cexit();
  return iVar2;
}

