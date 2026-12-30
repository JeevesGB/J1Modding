// FUN_005ab030 at 005ab030

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005ab030(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  bool bVar7;
  double dVar8;
  float local_70;
  float local_6c;
  float local_68;
  char local_64 [32];
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar2 = (char *)FUN_004fb960();
  pcVar6 = local_64;
  do {
    cVar1 = *pcVar2;
    *pcVar6 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    local_70 = 0.0;
  }
  else {
    dVar8 = _atof(pcVar6);
    local_70 = (float)dVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    local_68 = 0.0;
  }
  else {
    dVar8 = _atof(pcVar6);
    local_68 = (float)dVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    local_6c = 0.0;
  }
  else {
    dVar8 = _atof(pcVar6);
    local_6c = (float)dVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    _atof(pcVar6);
  }
  FUN_0059c000(*(undefined4 *)(param_1 + 0xc));
  pcVar6 = __strupr(local_44);
  iVar3 = FUN_005ca650(pcVar6,&DAT_006fd014);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar7 = DAT_0075e73c != 0;
    if (bVar7) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x1b4,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 != 0) {
      uVar5 = FUN_005b3270(iVar3,*(undefined4 *)(param_1 + 0xc),&local_6c,unaff_EBP,local_70,
                           unaff_EBX,local_4,0);
      goto LAB_005ab219;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar7 = DAT_0075e73c != 0;
    if (bVar7) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x1b4,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 != 0) {
      uVar5 = FUN_005b3270(iVar3,*(undefined4 *)(param_1 + 0xc),&local_6c,unaff_EBP,local_70,
                           unaff_EBX,local_4,1);
      goto LAB_005ab219;
    }
  }
  uVar5 = 0;
LAB_005ab219:
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  *(undefined4 *)(param_1 + 0x14) = 5;
  iVar3 = *(int *)(param_1 + 0xc);
  puVar4 = *(undefined4 **)(iVar3 + 0x60);
  if (puVar4 == *(undefined4 **)(iVar3 + 0x68)) {
    FUN_00596120(puVar4,&stack0xffffff88,1,1);
    return 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar5;
  }
  *(int *)(iVar3 + 0x60) = *(int *)(iVar3 + 0x60) + 4;
  return 1;
}

