// FUN_00568ec0 at 00568ec0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00568ec0(undefined4 param_1,short *param_2,short *param_3,short *param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  short sVar1;
  undefined1 *puVar2;
  short *unaff_ESI;
  short *unaff_EDI;
  undefined1 local_dc [32];
  undefined1 local_bc [32];
  undefined1 local_9c [32];
  undefined1 local_7c [52];
  undefined1 local_48 [68];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  puVar2 = local_9c;
  if (param_2 == (short *)0x0) {
    local_9c[0] = 0;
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
  puVar2 = local_7c;
  if (unaff_ESI == (short *)0x0) {
    local_7c[0] = 0;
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
  puVar2 = local_dc;
  if (unaff_EDI == (short *)0x0) {
    local_dc[0] = 0;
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
  puVar2 = local_bc;
  if (param_3 == (short *)0x0) {
    local_bc[0] = 0;
  }
  else {
    sVar1 = *param_3;
    while (sVar1 != 0) {
      *puVar2 = (char)*param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
      sVar1 = *param_3;
    }
    *puVar2 = 0;
  }
  puVar2 = local_48;
  if (param_4 == (short *)0x0) {
    local_48[0] = 0;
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
  FUN_00568d90(local_9c,local_bc,local_48,param_5,param_6,param_7,param_8);
  return;
}

