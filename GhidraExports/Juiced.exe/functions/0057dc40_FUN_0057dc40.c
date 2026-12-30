// FUN_0057dc40 at 0057dc40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0057dc40(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int *unaff_ESI;
  u_short local_14;
  undefined1 local_12;
  undefined4 local_11;
  undefined2 local_d;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*unaff_ESI == 1) {
    FUN_0057caa0(0,2,0);
    if (*unaff_ESI == 1) {
      return 3;
    }
  }
  local_14 = htons(9);
  local_11 = param_1;
  local_12 = 1;
  local_d = param_2;
  uVar1 = FUN_0057c9b0(&local_14,9);
  return uVar1;
}

