// __NMSG_WRITE at 00f625b3

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00f6260b) */
/* WARNING: Removing unreachable block (ram,0x00f626e6) */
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
  char *_Str;
  undefined4 uStackY_158;
  UINT aUStackY_154 [2];
  char acStackY_14b [7];
  undefined4 uStackY_144;
  undefined1 auStackY_140 [4];
  undefined4 uStackY_13c;
  undefined4 uStack_128;
  char *pcStack_124;
  undefined4 uStack_120;
  char local_110 [260];
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_00425774;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00425780)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  if ((param_1 == (&DAT_00425780)[uVar1 * 2]) && (param_1 != 0xfc)) {
    uStack_120 = 0x104;
    pcStack_124 = local_110;
    uStack_128 = 0;
    local_c = 0;
    iVar2 = (*(code *)0x6bca1af3)();
    if (iVar2 == 0) {
      FUN_00f5dd9c();
    }
    _Str = local_110;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 1) {
      sVar3 = _strlen(_Str);
      _Str = acStackY_14b + sVar3;
      uStackY_13c = 0xf6267f;
      _strncpy(_Str,(char *)0x421b58,3);
    }
    sVar3 = _strlen(_Str);
    sVar4 = _strlen(*(char **)(&UNK_00425784 + uVar1 * 8));
    iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
    pcVar5 = local_110 + iVar2 + -0x1c;
    pcVar5[0] = '<';
    pcVar5[1] = '\x1b';
    pcVar5[2] = 'B';
    pcVar5[3] = '\0';
    *(int *)(local_110 + iVar2 + -0x20) = (int)&uStack_128 + iVar2;
    *(undefined4 *)(&stack0xfffffecc + iVar2) = 0xf626b3;
    FUN_00f5dd9c();
    *(char **)(&stack0xfffffecc + iVar2) = _Str;
    *(int *)(&stack0xfffffec8 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_13c + iVar2) = 0xf626ba;
    FUN_00f5ddac();
    *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x421b38;
    *(int *)(auStackY_140 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_144 + iVar2) = 0xf626c5;
    FUN_00f5ddac();
    *(undefined4 *)((int)&uStackY_144 + iVar2) = *(undefined4 *)(&UNK_00425784 + uVar1 * 8);
    *(int *)(acStackY_14b + iVar2 + 3) = (int)&uStack_128 + iVar2;
    *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0xf626d1;
    FUN_00f5ddac();
    *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x12010;
    *(undefined4 *)((int)aUStackY_154 + iVar2 + 4) = 0x421b10;
    *(int *)((int)aUStackY_154 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_158 + iVar2) = 0xf626e1;
    ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar2),
                      *(LPCSTR *)((int)aUStackY_154 + iVar2 + 4),*(UINT *)(&stack0xfffffeb4 + iVar2)
                     );
  }
  return;
}

