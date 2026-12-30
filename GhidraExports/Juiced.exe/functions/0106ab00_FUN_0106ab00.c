// FUN_0106ab00 at 0106ab00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0106ab00(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_28;
  char local_27 [35];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  _strncpy(&DAT_0075dfa0,param_1,0x20);
  DAT_0075dfbf = 0;
  local_28 = 4;
  iVar2 = 0;
  do {
    cVar1 = (&DAT_0075dfa0)[iVar2];
    local_27[iVar2] = cVar1;
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00598f30(0xfffffffe,&local_28,0x21,1);
  return;
}

