// FUN_0056a7a0 at 0056a7a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056a7a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13)

{
  short sVar1;
  undefined1 *puVar2;
  short *unaff_ESI;
  undefined1 local_204 [256];
  undefined1 local_104 [256];
  undefined4 local_4;
  
  puVar2 = local_204;
  local_4 = DAT_0070374c;
  if (param_4 == (short *)0x0) {
    local_204[0] = 0;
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
  puVar2 = local_104;
  if (unaff_ESI == (short *)0x0) {
    local_104[0] = 0;
  }
  else {
    sVar1 = *unaff_ESI;
    while (sVar1 != 0) {
      *puVar2 = (char)*unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      puVar2 = puVar2 + 1;
      sVar1 = *unaff_ESI;
    }
    *puVar2 = 0;
  }
  FUN_0056a4a0(param_2,param_3,local_204,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13);
  return;
}

