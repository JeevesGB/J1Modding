// FUN_0055c940 at 0055c940

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0055c940(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_1[0x16] != 0) {
    return 0;
  }
  (**(code **)(*param_1 + 4))();
  param_1[0x15] = 0;
  param_1[0xbf] = 0;
  *(undefined2 *)(param_1 + 0xab) = 0;
  param_1[0x1a] = param_5;
  piVar2 = DAT_0075e1c4;
  if (((param_4 != -1) && (DAT_0075e1c4 != (int *)0x0)) &&
     (DAT_0075e1c4[1] = DAT_0075e1c4[1] + 1, piVar2 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar2 + 0x24))(param_4);
    FUN_00401580();
    if (iVar3 != 0) {
      FUN_0059c090();
      FUN_0059c000("http://%s/%s/leaderboard.asp?leaderboard=%d&pid=%d&rows=%d&v=3",param_1 + 0x9b,
                   auStack_24,param_2,*(undefined4 *)(iVar3 + 4),param_3);
      param_1[0xbf] = *(int *)(iVar3 + 4);
      FUN_0059c060();
      piVar2 = DAT_0075e1c4;
      if ((DAT_0075e1c4 == (int *)0x0) ||
         (DAT_0075e1c4[1] = DAT_0075e1c4[1] + 1, piVar2 == (int *)0x0)) {
        return 0;
      }
      iVar3 = (**(code **)(*piVar2 + 0x24))(param_4);
      FUN_00401580();
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0059c090();
      FUN_0059c000("http://%s/%s/leaderboard.asp?leaderboard=%d&pid=%d&rows=%d&v=3",param_1 + 0x9b,
                   auStack_24,param_2,*(undefined4 *)(iVar3 + 4),param_3);
      goto LAB_0055cb16;
    }
  }
  puVar5 = auStack_24;
  psVar4 = (short *)&DAT_0075e1d0;
  sVar1 = _DAT_0075e1d0;
  if (param_3 == 1) {
    while (sVar1 != 0) {
      *puVar5 = (char)*psVar4;
      psVar4 = psVar4 + 1;
      puVar5 = puVar5 + 1;
      sVar1 = *psVar4;
    }
    *puVar5 = 0;
    pcVar6 = "http://%s/%s/records.asp?v=2&leaderboard=%d";
  }
  else {
    while (sVar1 != 0) {
      *puVar5 = (char)*psVar4;
      psVar4 = psVar4 + 1;
      puVar5 = puVar5 + 1;
      sVar1 = *psVar4;
    }
    *puVar5 = 0;
    pcVar6 = "http://%s/%s/leaderboard_%d.html";
  }
  FUN_0059c000(pcVar6,param_1 + 0x9b,auStack_24,param_2);
LAB_0055cb16:
  param_1[0x19] = param_2;
  param_1[0x18] = 0;
  param_1[0x13] = 1;
  return 1;
}

