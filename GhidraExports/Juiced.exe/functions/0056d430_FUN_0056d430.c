// FUN_0056d430 at 0056d430

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056d430(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 local_84 [128];
  undefined4 local_4;
  
  puVar2 = local_84;
  local_4 = DAT_0070374c;
  if (param_2 == (short *)0x0) {
    local_84[0] = 0;
  }
  else {
    sVar1 = *param_2;
    while (sVar1 != 0) {
      *puVar2 = (char)*param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
      sVar1 = *param_2;
    }
    *puVar2 = 0;
  }
  FUN_0056d240(local_84,param_3,param_4,param_5,param_6);
  return;
}

