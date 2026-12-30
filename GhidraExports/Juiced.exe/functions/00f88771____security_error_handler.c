// ___security_error_handler at 00f88771

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(int param_1)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  char *_Str;
  undefined4 local_12c;
  char local_128 [260];
  undefined1 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x100120f0;
  uStack_c = 0xf88780;
  local_20 = _DAT_100141a4;
  if (_DAT_10014b5c == (code *)0x0) {
    if (param_1 == 1) {
      local_12c = 0x10011f58;
    }
    else {
      local_12c = 0x10012018;
    }
    local_24 = 0;
    iVar2 = (*_DAT_10011040)();
    if (iVar2 == 0) {
      FUN_00f8490c();
    }
    _Str = local_128;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen(_Str);
      _Str = &stack0xfffffea7 + sVar3;
      _strncpy(_Str,(char *)0x10011eb8,3);
    }
    _strlen(_Str);
    local_1c = &stack0xfffffec8;
    FUN_00f8490c();
    FUN_00f8491c();
    FUN_00f8491c();
    FUN_00f8491c();
    FUN_00f8491c(&stack0xfffffec8,0x10011e98);
    FUN_00f8491c(&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,(LPCSTR)0x10011e70,0x12010);
  }
  else {
    local_8 = 0;
    (*_DAT_10014b5c)();
    local_8 = 0xffffffff;
  }
  __exit();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

