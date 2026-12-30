// FUN_0057dcc0 at 0057dcc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0057dcc0(undefined4 param_1,undefined2 param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  int *unaff_ESI;
  int unaff_EDI;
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
  local_14 = htons((short)unaff_EDI + 9);
  local_12 = 2;
  local_11 = param_1;
  local_d = param_2;
  uVar1 = FUN_0057c9b0(&local_14,9);
  if (uVar1 == 0) {
    iVar2 = send(unaff_ESI[299],param_3,unaff_EDI,0);
    uVar1 = (-1 < iVar2) - 1 & 3;
  }
  return uVar1;
}

