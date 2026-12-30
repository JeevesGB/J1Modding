// ___security_error_handler at 005d787b

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(int param_1)

{
  code *pcVar1;
  DWORD DVar2;
  int iVar3;
  char *local_12c;
  CHAR local_128 [260];
  undefined1 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_006cb680;
  uStack_c = 0x5d788a;
  local_20 = DAT_0070374c;
  if (DAT_00724d18 == (code *)0x0) {
    if (param_1 == 1) {
      local_12c = 
      "A buffer overrun has been detected which has corrupted the program\'s\ninternal state.  The program cannot safely continue execution and must\nnow be terminated.\n"
      ;
    }
    else {
      local_12c = 
      "A security error of unknown cause has been detected which has\ncorrupted the program\'s internal state.  The program cannot safely\ncontinue execution and must now be terminated.\n"
      ;
    }
    local_24 = 0;
    DVar2 = GetModuleFileNameA((HMODULE)0x0,local_128,0x104);
    if (DVar2 == 0) {
      FUN_005d2cb0();
    }
    iVar3 = FUN_005cd6d0();
    if (0x3c < iVar3 + 0xbU) {
      iVar3 = FUN_005cd6d0();
      _strncpy(&stack0xfffffea7 + iVar3,"...",3);
    }
    FUN_005cd6d0();
    thunk_FUN_0041c387();
    local_1c = &stack0xfffffec8;
    FUN_005d2cb0();
    FUN_005d2cc0();
    FUN_005d2cc0();
    FUN_005d2cc0();
    FUN_005d2cc0(&stack0xfffffec8,&DAT_006f2bc0);
    FUN_005d2cc0(&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,"Microsoft Visual C++ Runtime Library",0x12010);
  }
  else {
    local_8 = (undefined *)0x0;
    (*DAT_00724d18)();
    local_8 = (undefined *)0xffffffff;
  }
  __exit();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

