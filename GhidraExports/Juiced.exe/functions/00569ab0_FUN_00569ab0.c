// FUN_00569ab0 at 00569ab0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00569ab0(short *param_1)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  puVar2 = local_24;
  local_4 = DAT_0070374c;
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    while (sVar1 != 0) {
      *puVar2 = (char)*param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
      sVar1 = *param_1;
    }
    *puVar2 = 0;
    FUN_00569960();
    return;
  }
  local_24[0] = 0;
  FUN_00569960();
  return;
}

