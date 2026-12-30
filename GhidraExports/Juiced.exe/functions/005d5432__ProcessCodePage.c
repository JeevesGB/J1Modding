// _ProcessCodePage at 005d5432

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _ProcessCodePage
   
   Library: Visual Studio 2003 Release */

void __fastcall _ProcessCodePage(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_10 [8];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) ||
     (iVar1 = FUN_005d5330(param_1,&DAT_006cb3bc), iVar1 == 0)) {
    uVar2 = 0x1004;
  }
  else {
    iVar1 = FUN_005d5330(param_1,&DAT_006cb3b8);
    if (iVar1 != 0) goto LAB_005d5496;
    uVar2 = 0xb;
  }
  iVar1 = (*DAT_00724ccc)(DAT_00724cb4,uVar2,local_10,8);
  if (iVar1 == 0) {
    return;
  }
  param_1 = local_10;
LAB_005d5496:
  _atol(param_1);
  return;
}

