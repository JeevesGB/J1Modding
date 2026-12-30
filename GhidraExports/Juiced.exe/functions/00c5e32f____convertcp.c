// ___convertcp at 00c5e32f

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
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  int *in_stack_ffffffb4;
  undefined1 *puVar5;
  int local_40;
  size_t local_3c;
  void *local_38;
  int local_34 [5];
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  pcVar1 = DAT_0104d506;
  local_8 = &DAT_0103d0b8;
  uStack_c = 0xc5e33b;
  local_20 = DAT_00fc0fb0;
  local_38 = (void *)0x0;
  puVar5 = (undefined1 *)0x0;
  sVar4 = *param_4;
  local_40 = 0;
  if (param_1 == param_2) {
LAB_00c5e4d8:
    if (puVar5 != (undefined1 *)0x0) {
      _free(in_stack_ffffffb4);
    }
  }
  else {
    iVar2 = (*DAT_0104d506)(param_1,local_34);
    if ((((iVar2 != 0) && (local_34[0] == 1)) && (iVar2 = (*pcVar1)(param_2,local_34), iVar2 != 0))
       && (local_34[0] == 1)) {
      local_40 = 1;
    }
    if ((local_40 != 0) && (local_3c = sVar4, sVar4 == 0xffffffff)) {
      sVar3 = _strlen(param_3);
      local_3c = sVar3 + 1;
    }
    if ((local_40 != 0) || (local_3c = (*DAT_0104d65a)(param_1,1,param_3,sVar4,0,0), local_3c != 0))
    {
      sVar4 = local_3c;
      local_8 = (undefined *)0x0;
      local_1c = (undefined1 *)&local_40;
      in_stack_ffffffb4 = &local_40;
      _memset(&local_40,0,local_3c * 2);
      local_8 = (undefined *)0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x40) ||
         (in_stack_ffffffb4 = _calloc(2,sVar4), in_stack_ffffffb4 != (void *)0x0)) {
        puVar5 = (undefined1 *)in_stack_ffffffb4;
        sVar3 = sVar4;
        iVar2 = (*DAT_0104d65a)(param_1,1,param_3,sVar4);
        if (iVar2 != 0) {
          if (param_5 == (void *)0x0) {
            if (((local_40 != 0) ||
                (sVar4 = (*DAT_0104d53a)(param_2,0,in_stack_ffffffb4,sVar4,0,0,0,0), sVar4 != 0)) &&
               (local_38 = _calloc(1,sVar4), local_38 != (void *)0x0)) {
              sVar4 = (*DAT_0104d53a)(param_2,0,in_stack_ffffffb4,sVar4,local_38,sVar4,0,0);
              if (sVar4 == 0) {
                _free(local_38);
                local_38 = (void *)0x0;
              }
              else if (sVar3 != 0xffffffff) {
                *param_4 = sVar4;
              }
            }
          }
          else {
            iVar2 = (*DAT_0104d53a)(param_2,0,in_stack_ffffffb4,sVar4,param_5,param_6,0,0);
            if (iVar2 != 0) {
              local_38 = param_5;
            }
          }
        }
        goto LAB_00c5e4d8;
      }
    }
    local_38 = (void *)0x0;
  }
  return local_38;
}

