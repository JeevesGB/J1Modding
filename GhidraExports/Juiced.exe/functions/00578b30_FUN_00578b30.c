// FUN_00578b30 at 00578b30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall
FUN_00578b30(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char acStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_1 == (undefined1 *)0x0) {
    param_1 = &DAT_006ed8e8;
  }
  iVar2 = FUN_0057bc60(param_3,param_2,0xc9,param_4);
  if (iVar2 == 0) {
    _sprintf(acStack_24,"\\version\\%d\\result\\%d",1,param_5);
    pcVar3 = acStack_24;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_00573190(param_3,param_2,acStack_24,(int)pcVar3 - (int)(acStack_24 + 1));
    if (iVar2 == 0) {
      FUN_0057bcd0(param_1);
    }
  }
  return;
}

