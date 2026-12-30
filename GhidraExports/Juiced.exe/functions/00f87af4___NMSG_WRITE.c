// __NMSG_WRITE at 00f87af4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2003 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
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
  
  local_8 = _DAT_100141a4;
  uVar1 = 0;
  do {
    if (param_1 == *(int *)(&DAT_10014258 + uVar1 * 8)) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  iVar6 = uVar1 * 8;
  if (param_1 == *(int *)(&DAT_10014258 + iVar6)) {
    if ((_DAT_10014978 == 1) || ((_DAT_10014978 == 0 && (_DAT_1001497c == 1)))) {
      _strlen(*(char **)(iVar6 + 0x1001425c));
      (*_DAT_10011158)();
      (*_DAT_100110f0)();
    }
    else if (param_1 != 0xfc) {
      local_c = 0;
      iVar2 = (*_DAT_10011040)();
      if (iVar2 == 0) {
        FUN_00f8490c();
      }
      _Str = local_110;
      sVar3 = _strlen(_Str);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen(_Str);
        _Str = acStackY_14b + sVar3;
        uStackY_13c = 0xf87bc0;
        _strncpy(_Str,(char *)0x10011eb8,3);
      }
      sVar3 = _strlen(_Str);
      sVar4 = _strlen(*(char **)(iVar6 + 0x1001425c));
      iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
      pcVar5 = local_110 + iVar2 + -0x1c;
      pcVar5[0] = -100;
      pcVar5[1] = '\x1e';
      pcVar5[2] = '\x01';
      pcVar5[3] = '\x10';
      *(char **)(local_110 + iVar2 + -0x20) = local_110 + iVar2 + -0x18;
      *(undefined4 *)(&stack0xfffffecc + iVar2) = 0xf87bf4;
      FUN_00f8490c();
      *(char **)(&stack0xfffffecc + iVar2) = _Str;
      *(char **)(&stack0xfffffec8 + iVar2) = local_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_13c + iVar2) = 0xf87bfb;
      FUN_00f8491c();
      *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x10011e98;
      *(char **)(auStackY_140 + iVar2) = local_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_144 + iVar2) = 0xf87c06;
      FUN_00f8491c();
      *(undefined4 *)((int)&uStackY_144 + iVar2) = *(undefined4 *)(iVar6 + 0x1001425c);
      *(char **)(acStackY_14b + iVar2 + 3) = local_110 + iVar2 + -0x18;
      *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0xf87c12;
      FUN_00f8491c();
      *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x12010;
      *(undefined4 *)((int)aUStackY_154 + iVar2 + 4) = 0x10011e70;
      *(char **)((int)aUStackY_154 + iVar2) = local_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_158 + iVar2) = 0xf87c22;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar2),
                        *(LPCSTR *)((int)aUStackY_154 + iVar2 + 4),
                        *(UINT *)(&stack0xfffffeb4 + iVar2));
    }
  }
  return;
}

