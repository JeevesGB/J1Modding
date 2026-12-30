// FUN_005fbc07 at 005fbc07

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * __thiscall FUN_005fbc07(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_40 [4];
  undefined4 local_3c;
  char *local_34;
  undefined4 *local_30;
  uint local_2c;
  char local_28 [4];
  char acStack_24 [28];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_34 = param_2;
  local_30 = param_3;
  if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
    return (char *)0x0;
  }
  if ((((param_2 + 1 < *(char **)(param_1 + 4)) && (iVar1 = _isalpha((int)*param_2), iVar1 != 0)) &&
      (iVar1 = _isalpha((int)param_2[1]), iVar1 != 0)) &&
     ((param_2 + 2 < *(char **)(param_1 + 4) && (param_2[2] == '.')))) {
    iVar1 = FUN_005fb9cb(param_2 + 3,&local_2c);
    if (((iVar1 != 0) &&
        ((local_2c < 0x100 && (pcVar4 = param_2 + 3 + iVar1, pcVar4 < *(char **)(param_1 + 4))))) &&
       (*pcVar4 == '.')) {
      pcVar4 = pcVar4 + 1;
      iVar1 = FUN_005fb9cb(pcVar4,&local_2c);
      if (iVar1 == 0) {
        iVar1 = FUN_005fb0f7(pcVar4,&local_2c);
        if (iVar1 == 0) {
          return (char *)0x0;
        }
        local_2c = 0;
      }
      if ((local_2c < 0x100) && (pcVar4 = pcVar4 + (iVar1 - (int)local_34), pcVar4 < (char *)0x20))
      {
        pcVar3 = local_34;
        pcVar5 = local_28;
        for (uVar2 = (uint)pcVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = (uint)pcVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        }
        acStack_24[(int)(pcVar4 + -4)] = '\0';
        iVar1 = FUN_005dcf6f(local_28,1,local_40);
        if (-1 < iVar1) {
          *local_30 = local_3c;
          return pcVar4;
        }
      }
    }
  }
  return (char *)0x0;
}

