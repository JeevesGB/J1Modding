// FUN_00568150 at 00568150

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00568150(int param_1,undefined4 param_2,code *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char local_44 [64];
  undefined4 local_4;
  
  iVar4 = param_1;
  local_4 = DAT_0070374c;
  iVar1 = param_1;
  if ((param_1 != 0) || (iVar2 = param_5, iVar1 = DAT_0075e470, DAT_0075e470 != 0)) {
    iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0x20) + 8) * param_5 +
                    *(int *)(*(int *)(iVar1 + 0x20) + 0x14));
  }
  _sprintf(local_44,"%s_t%d",param_2,iVar2);
  param_1 = param_4;
  if ((iVar4 == 0) && (iVar4 = DAT_0075e470, DAT_0075e470 == 0)) {
    return param_4;
  }
  puVar3 = (undefined4 *)(*param_3)(*(undefined4 *)(iVar4 + 0xc),local_44,&param_1);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0056d860(local_44,0,&param_1);
  }
  return *puVar3;
}

