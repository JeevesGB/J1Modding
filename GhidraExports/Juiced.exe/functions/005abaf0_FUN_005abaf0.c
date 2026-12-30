// FUN_005abaf0 at 005abaf0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005abaf0(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  bool bVar7;
  double dVar8;
  float local_30;
  float local_2c;
  float local_28;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar2 = (char *)FUN_004fb960();
  pcVar6 = local_24;
  do {
    cVar1 = *pcVar2;
    *pcVar6 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    local_30 = 0.0;
  }
  else {
    dVar8 = _atof(pcVar6);
    local_30 = (float)dVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    local_2c = 0.0;
  }
  else {
    dVar8 = _atof(pcVar6);
    local_2c = (float)dVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    local_28 = 0.0;
  }
  else {
    dVar8 = _atof(pcVar6);
    local_28 = (float)dVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    _atof(pcVar6);
  }
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x100,8);
  if (iVar4 != 0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_005b5fd0(*(undefined4 *)(param_1 + 0xc),&local_2c,unaff_EBP,unaff_EBX,local_30,
                           local_4);
    }
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    *(undefined4 *)(param_1 + 0x14) = 0xb;
    iVar4 = *(int *)(param_1 + 0xc);
    puVar3 = *(undefined4 **)(iVar4 + 0x60);
    if (puVar3 == *(undefined4 **)(iVar4 + 0x68)) {
      FUN_00596120(puVar3,&stack0xffffffc8,1,1);
      return 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar5;
    }
    *(int *)(iVar4 + 0x60) = *(int *)(iVar4 + 0x60) + 4;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

