// __NMSG_WRITE at 00c5a8d4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2003 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  char *_Str;
  undefined4 uStackY_158;
  UINT aUStackY_154 [2];
  char acStackY_14b [7];
  undefined4 uStackY_144;
  undefined1 auStackY_140 [4];
  undefined4 uStackY_13c;
  char local_110 [260];
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_00fc0fb0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00fc0fc0)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  iVar5 = uVar1 * 8;
  if (param_1 == (&DAT_00fc0fc0)[uVar1 * 2]) {
    if ((DAT_00f18844 == 1) || ((DAT_00f18844 == 0 && (DAT_00fc0cd4 == 1)))) {
      _strlen(*(char **)(iVar5 + 0xfc0fc4));
      (*DAT_0104d552)();
      (*DAT_0104d592)();
    }
    else if (param_1 != 0xfc) {
      local_c = 0;
      iVar2 = (*DAT_0104d54e)();
      if (iVar2 == 0) {
        FUN_00c55fb0();
      }
      _Str = local_110;
      sVar3 = _strlen(_Str);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen(_Str);
        _Str = acStackY_14b + sVar3;
        uStackY_13c = 0xc5a9a0;
        _strncpy(_Str,&DAT_0103bec8,3);
      }
      sVar3 = _strlen(_Str);
      sVar4 = _strlen(*(char **)(iVar5 + 0xfc0fc4));
      iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
      *(char **)(local_110 + iVar2 + -0x1c) = s_Runtime_Error__Program__0103beac;
      *(char **)(local_110 + iVar2 + -0x20) = local_110 + iVar2 + -0x18;
      *(undefined4 *)(&stack0xfffffecc + iVar2) = 0xc5a9d4;
      FUN_00c55fb0();
      *(char **)(&stack0xfffffecc + iVar2) = _Str;
      *(char **)(&stack0xfffffec8 + iVar2) = local_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_13c + iVar2) = 0xc5a9db;
      FUN_00c55fc0();
      *(undefined **)((int)&uStackY_13c + iVar2) = &DAT_0103bea8;
      *(char **)(auStackY_140 + iVar2) = local_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_144 + iVar2) = 0xc5a9e6;
      FUN_00c55fc0();
      *(undefined4 *)((int)&uStackY_144 + iVar2) = *(undefined4 *)(iVar5 + 0xfc0fc4);
      *(char **)(acStackY_14b + iVar2 + 3) = local_110 + iVar2 + -0x18;
      *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0xc5a9f2;
      FUN_00c55fc0();
      *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x12010;
      *(char **)((int)aUStackY_154 + iVar2 + 4) = s_Microsoft_Visual_C___Runtime_Lib_0103be80;
      *(char **)((int)aUStackY_154 + iVar2) = local_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_158 + iVar2) = 0xc5aa02;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar2),
                        *(LPCSTR *)((int)aUStackY_154 + iVar2 + 4),
                        *(UINT *)(&stack0xfffffeb4 + iVar2));
    }
  }
  return;
}

