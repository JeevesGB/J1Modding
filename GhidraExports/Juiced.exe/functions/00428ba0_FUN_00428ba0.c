// FUN_00428ba0 at 00428ba0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00428ba0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0106b450(param_2);
  if (iVar1 != 0) {
    FUN_004286a0();
    return 1;
  }
  return 0;
}

