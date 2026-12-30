// ___security_error_handler at 0040667c

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(int param_1)

{
  code *pcVar1;
  DWORD DVar2;
  size_t sVar3;
  uint *_Str;
  char *pcVar4;
  uint *local_12c;
  uint local_128 [65];
  undefined1 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0040c658;
  uStack_c = 0x40668b;
  local_20 = DAT_0040f104;
  if (DAT_0040fe34 == (code *)0x0) {
    if (param_1 == 1) {
      pcVar4 = "Buffer overrun detected!";
      local_12c = (uint *)0x40c4c0;
    }
    else {
      pcVar4 = "Unknown security failure detected!";
      local_12c = (uint *)0x40c580;
    }
    local_24 = 0;
    DVar2 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_128,0x104);
    if (DVar2 == 0) {
      FUN_00407d00(local_128,(uint *)"<program name unknown>");
    }
    _Str = local_128;
    sVar3 = _strlen((char *)_Str);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen((char *)_Str);
      _Str = (uint *)(&stack0xfffffea7 + sVar3);
      _strncpy((char *)_Str,"...",3);
    }
    _strlen((char *)_Str);
    local_1c = &stack0xfffffec8;
    FUN_00407d00((uint *)&stack0xfffffec8,(uint *)pcVar4);
    FUN_00407d10((uint *)&stack0xfffffec8,(uint *)&DAT_0040c4a0);
    FUN_00407d10((uint *)&stack0xfffffec8,(uint *)"Program: ");
    FUN_00407d10((uint *)&stack0xfffffec8,_Str);
    FUN_00407d10((uint *)&stack0xfffffec8,(uint *)&DAT_0040c4a0);
    FUN_00407d10((uint *)&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,"Microsoft Visual C++ Runtime Library",0x12010);
  }
  else {
    local_8 = (undefined *)0x0;
    (*DAT_0040fe34)();
    local_8 = (undefined *)0xffffffff;
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

