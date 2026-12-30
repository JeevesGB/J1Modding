// ___convertcp at 00fab8a0

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___convertcp
   
   Library: Visual Studio 2003 Release */

void * ___convertcp(int param_1,int param_2,char *param_3,size_t *param_4,void *param_5,
                   undefined4 param_6)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int *in_stack_ffffffb4;
  undefined1 *puVar4;
  int local_40;
  size_t local_3c;
  void *local_38;
  int local_34 [5];
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x418550;
  uStack_c = 0xfab8ac;
  local_20 = 0x2484d968;
  local_38 = (void *)0x0;
  puVar4 = (undefined1 *)0x0;
  sVar3 = *param_4;
  local_40 = 0;
  if (param_1 == param_2) {
LAB_00faba49:
    if (puVar4 != (undefined1 *)0x0) {
      _free(in_stack_ffffffb4);
    }
  }
  else {
    iVar1 = (*(code *)0x24448dff)(param_1,local_34);
    if ((((iVar1 != 0) && (local_34[0] == 1)) &&
        (iVar1 = (*(code *)0x24448dff)(param_2,local_34), iVar1 != 0)) && (local_34[0] == 1)) {
      local_40 = 1;
    }
    if ((local_40 != 0) && (local_3c = sVar3, sVar3 == 0xffffffff)) {
      sVar2 = _strlen(param_3);
      local_3c = sVar2 + 1;
    }
    if ((local_40 != 0) ||
       (local_3c = (*(code *)0x4ca6e805)(param_1,1,param_3,sVar3,0,0), local_3c != 0)) {
      sVar3 = local_3c;
      local_8 = 0;
      local_1c = (undefined1 *)&local_40;
      in_stack_ffffffb4 = &local_40;
      _memset(&local_40,0,local_3c * 2);
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x40) ||
         (in_stack_ffffffb4 = _calloc(2,sVar3), in_stack_ffffffb4 != (void *)0x0)) {
        puVar4 = (undefined1 *)in_stack_ffffffb4;
        sVar2 = sVar3;
        iVar1 = (*(code *)0x4ca6e805)(param_1,1,param_3,sVar3);
        if (iVar1 != 0) {
          if (param_5 == (void *)0x0) {
            if (((local_40 != 0) ||
                (sVar3 = (*(code *)0xe818244c)(param_2,0,in_stack_ffffffb4,sVar3,0,0,0,0),
                sVar3 != 0)) && (local_38 = _calloc(1,sVar3), local_38 != (void *)0x0)) {
              sVar3 = (*(code *)0xe818244c)(param_2,0,in_stack_ffffffb4,sVar3,local_38,sVar3,0,0);
              if (sVar3 == 0) {
                _free(local_38);
                local_38 = (void *)0x0;
              }
              else if (sVar2 != 0xffffffff) {
                *param_4 = sVar3;
              }
            }
          }
          else {
            iVar1 = (*(code *)0xe818244c)(param_2,0,in_stack_ffffffb4,sVar3,param_5,param_6,0,0);
            if (iVar1 != 0) {
              local_38 = param_5;
            }
          }
        }
        goto LAB_00faba49;
      }
    }
    local_38 = (void *)0x0;
  }
  return local_38;
}

