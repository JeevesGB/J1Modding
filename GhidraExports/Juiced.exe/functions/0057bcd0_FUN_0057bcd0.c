// FUN_0057bcd0 at 0057bcd0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0057bcd0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  __time32_t _Var4;
  int unaff_ESI;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  if (param_1 == -1) {
    pcVar2 = param_2 + 1;
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    param_1 = (int)param_2 - (int)pcVar2;
  }
  _sprintf(local_24,"\\len\\%d\\msg\\\n",param_1);
  pcVar2 = local_24;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00573190();
  if (iVar3 == 0) {
    iVar3 = FUN_00573190();
    if (iVar3 == 0) {
      iVar3 = FUN_00573120();
      if (iVar3 == 0) {
        _Var4 = FID_conflict___time32((__time32_t *)0x0);
        *(__time32_t *)(unaff_ESI + 0x10) = _Var4 + 300;
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}

