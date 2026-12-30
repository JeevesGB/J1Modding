// FUN_004a39d0 at 004a39d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004a39d0(undefined4 param_1)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004a3a30(param_1,local_24);
  iVar1 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar1 == 1) {
    ppuVar2 = (undefined **)&DAT_006f3404;
  }
  else {
    ppuVar2 = &PTR_DAT_006f3400;
  }
  FUN_0059c000(ppuVar2,local_24);
  return;
}

