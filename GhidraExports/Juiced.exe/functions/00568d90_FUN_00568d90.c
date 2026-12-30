// FUN_00568d90 at 00568d90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00568d90(undefined1 *param_1,int *param_2,char *param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *unaff_EBX;
  undefined4 *puVar3;
  code *in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 local_74 [28];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
      if (param_1 == (undefined1 *)0x0) {
        param_1 = &DAT_006ed8e8;
      }
      if ((((unaff_EBX != (char *)0x0) && (*unaff_EBX != '\0')) && (param_4 != (char *)0x0)) &&
         (*param_4 != '\0')) {
        if (in_stack_00000018 != (code *)0x0) {
          if (*(int *)(*param_2 + 0x108) == 0) {
            uVar1 = FUN_005739e0(param_2,param_3,param_1);
            return uVar1;
          }
          puVar3 = local_74;
          for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
          (*in_stack_00000018)(param_2,local_74,in_stack_0000001c);
          return 0;
        }
        FUN_00579ca0();
      }
    }
    return 2;
  }
  return 2;
}

