// FUN_00568bc0 at 00568bc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall
FUN_00568bc0(char *param_1,int *param_2,char *param_3,char *param_4,undefined4 param_5,
            undefined4 param_6,code *param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_74 [28];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (((((param_2 != (int *)0x0) && (*param_2 != 0)) && (param_3 != (char *)0x0)) &&
      ((*param_3 != '\0' && (param_1 != (char *)0x0)))) &&
     ((*param_1 != '\0' && ((param_4 != (char *)0x0 && (*param_4 != '\0')))))) {
    if (param_7 != (code *)0x0) {
      if (*(int *)(*param_2 + 0x108) != 0) {
        puVar3 = local_74;
        for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        (*param_7)(param_2,local_74);
        return 0;
      }
      uVar1 = FUN_005739e0(param_2,param_3,&DAT_006ed8e8,param_1,param_4,&DAT_006ed8e8,&DAT_006ed8e8
                           ,0,param_5,0,param_6,param_7);
      return uVar1;
    }
    FUN_00579ca0();
  }
  return 2;
}

