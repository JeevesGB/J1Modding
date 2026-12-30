// thunk_FUN_01066530 at 004e89f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_01066530(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_e0 [220];
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  iVar1 = thunk_FUN_0105de20(0xffffffff);
  if (iVar1 != 0) {
    FUN_004e7a20(auStack_e0);
    FUN_00598f30(param_2,auStack_e0,0xdc,1);
  }
  return;
}

