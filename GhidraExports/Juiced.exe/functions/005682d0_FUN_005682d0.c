// FUN_005682d0 at 005682d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_005682d0(int param_1,undefined4 param_2,code *param_3,int param_4,int param_5)

{
  int iVar1;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = param_1;
  if ((param_1 != 0) || (iVar1 = DAT_0075e470, DAT_0075e470 != 0)) {
    param_5 = *(int *)(*(int *)(*(int *)(iVar1 + 0x20) + 8) * param_5 +
                      *(int *)(*(int *)(iVar1 + 0x20) + 0x14));
  }
  _sprintf(local_44,"%s_t%d",param_2,param_5);
  if ((param_1 == 0) && (param_1 = DAT_0075e470, DAT_0075e470 == 0)) {
    return param_4;
  }
  iVar1 = (*param_3)(*(undefined4 *)(param_1 + 0xc),local_44,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0056d860(local_44,2,param_4);
  }
  return iVar1;
}

