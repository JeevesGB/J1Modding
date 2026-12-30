// FUN_00437cc0 at 00437cc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00437cc0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *unaff_EBP;
  int *unaff_ESI;
  bool bVar7;
  char *pcVar8;
  int iStack_60;
  int local_50 [15];
  int iStack_14;
  int iStack_c;
  undefined4 *puStack_8;
  int *local_4;
  
  local_4 = DAT_0070374c;
  local_50[0] = SUB_0075dc74;
  if (param_2 == 0) {
    iStack_60 = 0;
    FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),&DAT_006eda14,local_50);
    FUN_0059c000("%s_ui",*local_4 + 0x1c);
    iVar1 = iStack_60;
    FUN_004f96d0(iStack_60,&stack0xffffffac,&iStack_60,1);
    iVar3 = *(int *)(*(int *)(iVar1 + 4) + 4);
    piVar4 = (int *)(iVar3 + 8 + iVar1);
    *piVar4 = *piVar4 + -1;
    uVar2 = *(uint *)(iVar3 + 8 + iVar1);
    puVar6 = (undefined4 *)(iVar3 + 4 + iVar1);
    if (((uVar2 & 0xfffffff) == 0) || (param_2 = local_50[0], (uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        iStack_60 = 0;
        (**(code **)*puVar6)();
        param_2 = local_50[0];
      }
      else {
        iStack_60 = 1;
        (**(code **)*puVar6)();
        param_2 = local_50[0];
      }
    }
  }
  else {
    piVar4 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2);
    *piVar4 = *piVar4 + 1;
  }
  iStack_60 = 1;
  pcVar8 = "models";
  FUN_004f96d0(param_2,"models",local_50);
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 0;
  FUN_0040d590();
  iVar3 = iStack_60;
  FUN_00534d40(iStack_60,*local_4 + 0x9c,*(undefined4 *)(*(int *)(iStack_c + 0x10) + 0xc4),
               &iStack_60,0,0,0);
  FUN_0040d6d0();
  if (iVar3 != 0) {
    iVar1 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar4 = (int *)(iVar1 + 8 + iVar3);
    *piVar4 = *piVar4 + -1;
    uVar2 = *(uint *)(iVar1 + 8 + iVar3);
    puVar6 = (undefined4 *)(iVar1 + 4 + iVar3);
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  iVar3 = FUN_005348f0("_BRKLIGHT",&stack0xffffffa4);
  if (iVar3 != 0) {
    if (unaff_ESI == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = unaff_ESI + -1;
    }
    piVar4[0x30] = piVar4[0x30] | 4;
    iVar3 = *(int *)(*unaff_ESI + 4);
    piVar4 = (int *)(iVar3 + 4 + (int)unaff_ESI);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar3 + (int)unaff_ESI);
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  iVar3 = FUN_005348f0("_REVLIGHT",&stack0xffffffa4);
  if (iVar3 != 0) {
    if (unaff_ESI == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = unaff_ESI + -1;
    }
    piVar4[0x30] = piVar4[0x30] | 4;
    iVar3 = *(int *)(*unaff_ESI + 4);
    piVar4 = (int *)(iVar3 + 4 + (int)unaff_ESI);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar3 + (int)unaff_ESI);
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  iVar3 = FUN_005348f0("LIGHTSON",&stack0xffffffa4);
  if (iVar3 != 0) {
    if (unaff_ESI == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = unaff_ESI + -1;
    }
    piVar4[0x30] = piVar4[0x30] | 4;
    iVar3 = *(int *)(*unaff_ESI + 4);
    piVar4 = (int *)(iVar3 + 4 + (int)unaff_ESI);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar3 + (int)unaff_ESI);
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  iVar3 = FUN_005348f0("DRIVER",&stack0xffffffa4);
  if (iVar3 != 0) {
    if (unaff_ESI == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = unaff_ESI + -1;
    }
    piVar4[0x30] = piVar4[0x30] | 4;
    iVar3 = *(int *)(*unaff_ESI + 4);
    piVar4 = (int *)(iVar3 + 4 + (int)unaff_ESI);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar3 + (int)unaff_ESI);
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  iVar3 = FUN_005348f0("WHEEL_FR",&stack0xffffffa8);
  if (iVar3 != 0) {
    FUN_00534390(0x4048f5c3);
    iVar3 = *(int *)(*unaff_EBP + 4);
    piVar4 = (int *)(iVar3 + 4 + (int)unaff_EBP);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar3 + (int)unaff_EBP);
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  iVar3 = FUN_005348f0("WHEEL_RR",&stack0xffffffa8);
  if (iVar3 != 0) {
    FUN_00534390(0x4048f5c3);
    iVar3 = *(int *)(*unaff_EBP + 4);
    piVar4 = (int *)(iVar3 + 4 + (int)unaff_EBP);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar3 + (int)unaff_EBP);
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  puVar6 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar6 + 4))(0x178,8);
  if (iVar3 != 0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00489d00(iVar3,0,param_2);
    }
    *(undefined4 *)(iStack_14 + 0xc) = uVar5;
    iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
    piVar4 = (int *)(iVar3 + 8 + param_2);
    *piVar4 = *piVar4 + -1;
    uVar2 = *(uint *)(iVar3 + 8 + param_2);
    puVar6 = (undefined4 *)(iVar3 + 4 + param_2);
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    FUN_0048a160();
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 1;
    *puStack_8 = pcVar8;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

