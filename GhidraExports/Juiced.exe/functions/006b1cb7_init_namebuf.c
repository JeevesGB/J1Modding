// init_namebuf at 006b1cb7

/* Library Function - Single Match
    _init_namebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl init_namebuf(int param_1)

{
  char *pcVar1;
  DWORD _Value;
  char *pcVar2;
  int _Radix;
  
  pcVar2 = &DAT_0072795c;
  if (param_1 != 0) {
    pcVar2 = &DAT_0072796c;
  }
  FUN_005d2cb0(pcVar2,&DAT_006ee1f8);
  pcVar1 = pcVar2 + 1;
  if ((*pcVar2 != '\\') && (*pcVar2 != '/')) {
    *pcVar1 = '\\';
    pcVar1 = pcVar2 + 2;
  }
  if (param_1 == 0) {
    *pcVar1 = 's';
  }
  else {
    *pcVar1 = 't';
  }
  pcVar1 = pcVar1 + 1;
  _Radix = 0x20;
  _Value = GetCurrentProcessId();
  __ultoa(_Value,pcVar1,_Radix);
  FUN_005d2cc0(pcVar2,&DAT_006ee034);
  return;
}

