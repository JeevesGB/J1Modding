// FUN_00499090 at 00499090

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00499090(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  bool bVar7;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar2 = (char *)FUN_004fb960();
  pcVar6 = local_44;
  do {
    cVar1 = *pcVar2;
    *pcVar6 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x4d4,8);
  if (iVar4 != 0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      uVar5 = FUN_004fb960();
      puVar3 = (undefined4 *)thunk_FUN_0106a4a0(&stack0xffffffb4,uVar5);
    }
    *(undefined4 **)(param_1 + 0xc) = puVar3;
    uVar5 = thunk_FUN_0105c430();
    *puVar3 = uVar5;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

