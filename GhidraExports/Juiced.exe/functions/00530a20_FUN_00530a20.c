// FUN_00530a20 at 00530a20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_00530a20(int param_1,int param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char local_28 [32];
  int local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  _strncpy(local_28,param_3,0x1f);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  local_8 = param_1;
  EnterCriticalSection(DAT_0079d2b0);
  piVar1 = (int *)(iVar2 + param_1 + 8);
  *piVar1 = *piVar1 + 1;
  LeaveCriticalSection(DAT_0079d2b0);
  puVar4 = *(undefined4 **)(param_2 + 0xc0);
  if (puVar4 != *(undefined4 **)(param_2 + 200)) {
    if (puVar4 != (undefined4 *)0x0) {
      pcVar3 = local_28;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        puVar4 = puVar4 + 1;
      }
    }
    *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + 0x24;
    return;
  }
  FUN_00531410(param_2 + 0xbc,puVar4,local_28,1,1);
  return;
}

