// FUN_005698b0 at 005698b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005698b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 local_104 [256];
  undefined4 local_4;
  
  puVar2 = local_104;
  local_4 = DAT_0070374c;
  if (param_4 == (short *)0x0) {
    local_104[0] = 0;
  }
  else {
    sVar1 = *param_4;
    while (sVar1 != 0) {
      *puVar2 = (char)*param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
      sVar1 = *param_4;
    }
    *puVar2 = 0;
  }
  FUN_005697d0(param_2,param_3,local_104);
  return;
}

