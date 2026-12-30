// thunk_FUN_0105c140 at 00481420

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_0105c140(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 unaff_ESI;
  
  uVar1 = FUN_005a12c0(0x1a);
  FUN_005a10b0(0x1a,uVar1);
  uVar1 = FUN_005a12c0(0x1a);
  FUN_0059c000("%s\\%s",uVar1,param_1);
  thunk_FUN_01057500();
  FUN_005a1340(unaff_ESI,0x4c);
  return;
}

