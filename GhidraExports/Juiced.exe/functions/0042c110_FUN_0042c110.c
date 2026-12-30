// FUN_0042c110 at 0042c110

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0042c110(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  char *pcVar8;
  char local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  puVar2 = (undefined4 *)
           (*(int *)(param_1 + 8) + 0x2c + *(int *)(*(int *)(param_1 + 8) + 0x28) * 0x14);
  pcVar4 = (char *)FUN_004fb960();
  pcVar8 = local_14;
  do {
    cVar3 = *pcVar4;
    *pcVar8 = cVar3;
    pcVar4 = pcVar4 + 1;
    pcVar8 = pcVar8 + 1;
  } while (cVar3 != '\0');
  puVar2[1] = 0;
  iVar5 = FUN_005cbe06(local_14,"player");
  if (iVar5 == 0) {
    puVar2[2] = 0;
    puVar2[1] = 1;
  }
  else {
    lVar7 = _atol(local_14);
    puVar2[2] = lVar7;
  }
  FUN_004fb960();
  uVar6 = thunk_FUN_0105c430();
  puVar2[3] = uVar6;
  pcVar8 = (char *)FUN_004fb960();
  if (pcVar8 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    lVar7 = 0;
  }
  else {
    lVar7 = _atol(pcVar8);
  }
  puVar2[4] = lVar7;
  *puVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
  piVar1 = (int *)(*(int *)(param_1 + 8) + 0x28);
  *piVar1 = *piVar1 + 1;
  return 1;
}

