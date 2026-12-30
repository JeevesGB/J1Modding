// FUN_0042c1e0 at 0042c1e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0042c1e0(int param_1)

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
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
  iVar3 = FUN_005cbe06(local_44,"Morning");
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 1;
  }
  iVar3 = FUN_005cbe06(local_44,"Afternoon");
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 2;
  }
  iVar3 = FUN_005cbe06(local_44,"Evening");
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 3;
  }
  iVar3 = FUN_005cbe06(local_44,"Night");
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 4;
  }
  return 1;
}

