// __NMSG_WRITE at 00fa8de9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00fa8e41) */
/* WARNING: Removing unreachable block (ram,0x00fa8f1c) */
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
  undefined4 uStack_128;
  char *pcStack_124;
  undefined4 uStack_120;
  char local_110 [260];
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = 0x2484d968;
  uVar1 = 0;
  do {
    if (param_1 == *(int *)(uVar1 * 8 + 0x41bfb8)) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  iVar5 = uVar1 * 8;
  if ((param_1 == *(int *)(iVar5 + 0x41bfb8)) && (param_1 != 0xfc)) {
    uStack_120 = 0x104;
    pcStack_124 = local_110;
    uStack_128 = 0;
    local_c = 0;
    iVar2 = (*(code *)0x83007655)();
    if (iVar2 == 0) {
      FUN_00fa732c();
    }
    _Str = local_110;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 1) {
      sVar3 = _strlen(_Str);
      _Str = acStackY_14b + sVar3;
      uStackY_13c = 0xfa8eb5;
      _strncpy(_Str,(char *)0x417d60,3);
    }
    sVar3 = _strlen(_Str);
    sVar4 = _strlen(*(char **)(iVar5 + 0x41bfbc));
    iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
    *(undefined1 **)(local_110 + iVar2 + -0x1c) = &LAB_00417d44;
    *(int *)(local_110 + iVar2 + -0x20) = (int)&uStack_128 + iVar2;
    *(undefined4 *)(&stack0xfffffecc + iVar2) = 0xfa8ee9;
    FUN_00fa732c();
    *(char **)(&stack0xfffffecc + iVar2) = _Str;
    *(int *)(&stack0xfffffec8 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_13c + iVar2) = 0xfa8ef0;
    FUN_00fa733c();
    *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x417d40;
    *(int *)(auStackY_140 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_144 + iVar2) = 0xfa8efb;
    FUN_00fa733c();
    *(undefined4 *)((int)&uStackY_144 + iVar2) = *(undefined4 *)(iVar5 + 0x41bfbc);
    *(int *)(acStackY_14b + iVar2 + 3) = (int)&uStack_128 + iVar2;
    *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0xfa8f07;
    FUN_00fa733c();
    *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x12010;
    *(undefined4 *)((int)aUStackY_154 + iVar2 + 4) = 0x417d18;
    *(int *)((int)aUStackY_154 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_158 + iVar2) = 0xfa8f17;
    ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar2),
                      *(LPCSTR *)((int)aUStackY_154 + iVar2 + 4),*(UINT *)(&stack0xfffffeb4 + iVar2)
                     );
  }
  return;
}

