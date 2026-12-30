// FUN_0056d1b0 at 0056d1b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056d1b0(undefined4 param_1,short *param_2,u_short param_3,undefined4 param_4)

{
  short sVar1;
  u_short uVar2;
  ulong uVar4;
  char *pcVar5;
  char local_84 [128];
  undefined4 local_4;
  uint uVar3;
  
  pcVar5 = local_84;
  local_4 = DAT_0070374c;
  if (param_2 == (short *)0x0) {
    local_84[0] = '\0';
  }
  else {
    sVar1 = *param_2;
    while (sVar1 != 0) {
      *pcVar5 = (char)*param_2;
      param_2 = param_2 + 1;
      pcVar5 = pcVar5 + 1;
      sVar1 = *param_2;
    }
    *pcVar5 = 0;
  }
  uVar2 = htons(param_3);
  uVar3 = (uint)uVar2;
  uVar4 = inet_addr(local_84);
  FUN_0057dd70(uVar4,uVar3,param_4);
  return;
}

