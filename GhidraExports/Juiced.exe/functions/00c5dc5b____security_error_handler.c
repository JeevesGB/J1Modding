// ___security_error_handler at 00c5dc5b

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(int param_1)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  char *_Str;
  char *local_12c;
  char local_128 [260];
  undefined1 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0103d038;
  uStack_c = 0xc5dc6a;
  local_20 = DAT_00fc0fb0;
  if (DAT_00f18a14 == (code *)0x0) {
    if (param_1 == 1) {
      local_12c = s_A_buffer_overrun_has_been_detect_0103cea0;
    }
    else {
      local_12c = s_A_security_error_of_unknown_caus_0103cf60;
    }
    local_24 = 0;
    iVar2 = (*DAT_0104d54e)();
    if (iVar2 == 0) {
      FUN_00c55fb0();
    }
    _Str = local_128;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen(_Str);
      _Str = &stack0xfffffea7 + sVar3;
      _strncpy(_Str,&DAT_0103bec8,3);
    }
    _strlen(_Str);
    local_1c = &stack0xfffffec8;
    FUN_00c55fb0();
    FUN_00c55fc0();
    FUN_00c55fc0();
    FUN_00c55fc0();
    FUN_00c55fc0(&stack0xfffffec8,&DAT_0103bea8);
    FUN_00c55fc0(&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,s_Microsoft_Visual_C___Runtime_Lib_0103be80,0x12010);
  }
  else {
    local_8 = (undefined *)0x0;
    (*DAT_00f18a14)();
    local_8 = (undefined *)0xffffffff;
  }
  __exit();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

