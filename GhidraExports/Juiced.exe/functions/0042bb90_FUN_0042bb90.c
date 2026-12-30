// FUN_0042bb90 at 0042bb90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0042bb90(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar2 = (char *)FUN_004fb960();
  pcVar4 = local_44;
  do {
    cVar1 = *pcVar2;
    *pcVar4 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_005cbe06(local_44,"Circuit");
  if (iVar3 == 0) {
    **(undefined4 **)(param_1 + 8) = 4;
  }
  iVar3 = FUN_005cbe06(local_44,&DAT_006ee7cc);
  if (iVar3 == 0) {
    **(undefined4 **)(param_1 + 8) = 3;
  }
  iVar3 = FUN_005cbe06(local_44,"Sprint");
  if (iVar3 == 0) {
    **(undefined4 **)(param_1 + 8) = 5;
  }
  iVar3 = FUN_005cbe06(local_44,"ShowOff");
  if (iVar3 == 0) {
    **(undefined4 **)(param_1 + 8) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 3;
  }
  iVar3 = FUN_005cbe06(local_44,"Speed");
  if (iVar3 == 0) {
    **(undefined4 **)(param_1 + 8) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 2;
  }
  iVar3 = FUN_005cbe06(local_44,"PerfectLap");
  if (iVar3 == 0) {
    **(undefined4 **)(param_1 + 8) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 1;
  }
  iVar3 = FUN_005cbe06(local_44,"TimedLap");
  if (iVar3 == 0) {
    **(undefined4 **)(param_1 + 8) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0;
  }
  return 1;
}

