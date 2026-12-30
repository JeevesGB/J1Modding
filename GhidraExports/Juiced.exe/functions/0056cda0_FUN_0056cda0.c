// FUN_0056cda0 at 0056cda0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056cda0(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  short *unaff_ESI;
  short *unaff_EDI;
  undefined1 local_304 [256];
  undefined1 local_204 [256];
  undefined1 local_104 [256];
  undefined4 local_4;
  
  puVar2 = local_304;
  local_4 = DAT_0070374c;
  puVar3 = local_104;
  if (param_1 == (short *)0x0) {
    local_104[0] = 0;
  }
  else {
    sVar1 = *param_1;
    while (sVar1 != 0) {
      *puVar3 = (char)*param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
      sVar1 = *param_1;
    }
    *puVar3 = 0;
  }
  if (unaff_ESI == (short *)0x0) {
    local_304[0] = 0;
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
  puVar3 = local_204;
  if (unaff_EDI == (short *)0x0) {
    local_204[0] = 0;
  }
  else {
    sVar1 = *unaff_EDI;
    while (sVar1 != 0) {
      *puVar3 = (char)*unaff_EDI;
      unaff_EDI = unaff_EDI + 1;
      puVar3 = puVar3 + 1;
      sVar1 = *unaff_EDI;
    }
    *puVar3 = 0;
  }
  FUN_0056cd10(local_104,local_304,local_204,param_2,param_3,param_4,param_5,param_6);
  return;
}

