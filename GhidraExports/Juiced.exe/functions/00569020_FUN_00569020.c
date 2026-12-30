// FUN_00569020 at 00569020

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall
FUN_00569020(int param_1,code *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_400 [253];
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  if (((param_3 != (int *)0x0) && (iVar2 = *param_3, iVar2 != 0)) && (param_1 != 0)) {
    if (param_2 != (code *)0x0) {
      if (*(int *)(iVar2 + 0x108) != 0) {
        puVar3 = local_400;
        for (iVar2 = 0xfc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        (*param_2)(param_3,local_400);
        return 0;
      }
      if (*(int *)(iVar2 + 500) != 4) {
        uVar1 = FUN_0057a9a0(param_1,param_4,param_5,param_2);
        return uVar1;
      }
    }
    FUN_00579ca0();
  }
  return 2;
}

