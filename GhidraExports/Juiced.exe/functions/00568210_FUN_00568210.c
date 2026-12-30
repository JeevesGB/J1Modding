// FUN_00568210 at 00568210

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float10 FUN_00568210(int param_1,undefined4 param_2,code *param_3,double param_4,int param_5)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = param_1;
  if ((param_1 != 0) || (iVar2 = param_5, iVar1 = DAT_0075e470, DAT_0075e470 != 0)) {
    iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0x20) + 8) * param_5 +
                    *(int *)(*(int *)(iVar1 + 0x20) + 0x14));
  }
  _sprintf(local_44,"%s_t%d",param_2,iVar2);
  if ((param_1 == 0) && (param_1 = DAT_0075e470, DAT_0075e470 == 0)) {
    return (float10)param_4;
  }
  pdVar3 = (double *)(*param_3)(*(undefined4 *)(param_1 + 0xc),local_44,&param_4);
  if (pdVar3 == (double *)0x0) {
    pdVar3 = (double *)FUN_0056d860(local_44,1,&param_4);
  }
  return (float10)*pdVar3;
}

