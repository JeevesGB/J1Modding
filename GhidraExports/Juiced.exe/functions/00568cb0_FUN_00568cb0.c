// FUN_00568cb0 at 00568cb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00568cb0(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  short sVar1;
  undefined1 *puVar2;
  short *unaff_ESI;
  short *unaff_EDI;
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [52];
  undefined4 local_4;
  
  puVar2 = local_78;
  local_4 = DAT_0070374c;
  if (param_2 == (short *)0x0) {
    local_78[0] = 0;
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
  puVar2 = local_38;
  if (unaff_ESI == (short *)0x0) {
    local_38[0] = 0;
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
  puVar2 = local_58;
  if (unaff_EDI == (short *)0x0) {
    local_58[0] = 0;
  }
  else {
    sVar1 = *unaff_EDI;
    while (sVar1 != 0) {
      *puVar2 = (char)*unaff_EDI;
      unaff_EDI = unaff_EDI + 1;
      puVar2 = puVar2 + 1;
      sVar1 = *unaff_EDI;
    }
    *puVar2 = 0;
  }
  FUN_00568bc0(local_78,local_58,param_3,param_4,param_5);
  return;
}

