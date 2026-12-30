// FUN_00561770 at 00561770

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00561770(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = DAT_0079d29c + param_3 * 0x18;
  local_14 = *(undefined4 *)(iVar1 + 4);
  local_10 = *(undefined4 *)(iVar1 + 8);
  local_c = *(undefined4 *)(iVar1 + 0xc);
  local_8 = *(undefined4 *)(iVar1 + 0x10);
  FUN_0056b650(0,param_2,&local_14);
  return;
}

