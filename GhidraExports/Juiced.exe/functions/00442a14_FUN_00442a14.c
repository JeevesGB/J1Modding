// FUN_00442a14 at 00442a14

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00442a14(undefined4 param_1,int param_2)

{
  int unaff_EBX;
  
  FUN_0042e410();
  FUN_0040abc0();
  FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
  FUN_0040abc0();
  FUN_0040abc0();
  FUN_0042e410();
  FUN_005a86c0("CLICK",0x3f800000);
  FUN_00429e20();
  FUN_005a7f40(1);
  *(undefined4 *)(unaff_EBX + 0x18) = 1;
  if (param_2 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

