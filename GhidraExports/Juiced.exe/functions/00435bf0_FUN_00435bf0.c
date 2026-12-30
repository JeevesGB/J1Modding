// FUN_00435bf0 at 00435bf0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00435bf0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  bool bVar6;
  int *piVar7;
  int local_50 [15];
  int iStack_14;
  int iStack_c;
  int *piStack_8;
  int *local_4;
  
  local_4 = DAT_0070374c;
  local_50[0] = SUB_0075dc74;
  if (param_2 == 0) {
    FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),&DAT_006eda14,local_50,0);
    FUN_0059c000("%s_ui",*local_4 + 0x1c);
    FUN_004f96d0(unaff_EDI,&stack0xffffffac,&stack0xffffffa0,0);
    iVar2 = *(int *)(*(int *)(unaff_EDI + 4) + 4);
    piVar7 = (int *)(iVar2 + 8 + unaff_EDI);
    *piVar7 = *piVar7 + -1;
    uVar1 = *(uint *)(iVar2 + 8 + unaff_EDI);
    puVar5 = (undefined4 *)(iVar2 + 4 + unaff_EDI);
    if (((uVar1 & 0xfffffff) == 0) || (param_2 = local_50[0], (uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
        param_2 = local_50[0];
      }
      else {
        (**(code **)*puVar5)(1);
        param_2 = local_50[0];
      }
    }
  }
  else {
    piVar7 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2);
    *piVar7 = *piVar7 + 1;
  }
  piVar7 = local_50;
  FUN_004f96d0(param_2,"models",piVar7,1);
  FUN_0040d590();
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 0;
  FUN_00534d40(unaff_EDI,*local_4 + 0x9c,*(undefined4 *)(*(int *)(iStack_c + 0x10) + 0xc4),
               &stack0xffffffa0,0,0,0);
  FUN_0040d6d0();
  if (unaff_EDI != 0) {
    iVar2 = *(int *)(*(int *)(unaff_EDI + 4) + 4);
    piVar3 = (int *)(iVar2 + 8 + unaff_EDI);
    *piVar3 = *piVar3 + -1;
    uVar1 = *(uint *)(iVar2 + 8 + unaff_EDI);
    puVar5 = (undefined4 *)(iVar2 + 4 + unaff_EDI);
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("_BRKLIGHT",&stack0xffffffa4);
  if (iVar2 != 0) {
    if (unaff_ESI == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = unaff_ESI + -1;
    }
    piVar3[0x30] = piVar3[0x30] | 4;
    iVar2 = *(int *)(*unaff_ESI + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)unaff_ESI);
    *piVar3 = *piVar3 + -1;
    puVar5 = (undefined4 *)(iVar2 + (int)unaff_ESI);
    uVar1 = puVar5[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("_REVLIGHT",&stack0xffffffa4);
  if (iVar2 != 0) {
    if (unaff_ESI == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = unaff_ESI + -1;
    }
    piVar3[0x30] = piVar3[0x30] | 4;
    iVar2 = *(int *)(*unaff_ESI + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)unaff_ESI);
    *piVar3 = *piVar3 + -1;
    puVar5 = (undefined4 *)(iVar2 + (int)unaff_ESI);
    uVar1 = puVar5[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("LIGHTSON",&stack0xffffffa4);
  if (iVar2 != 0) {
    if (unaff_ESI == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = unaff_ESI + -1;
    }
    piVar3[0x30] = piVar3[0x30] | 4;
    iVar2 = *(int *)(*unaff_ESI + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)unaff_ESI);
    *piVar3 = *piVar3 + -1;
    puVar5 = (undefined4 *)(iVar2 + (int)unaff_ESI);
    uVar1 = puVar5[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("DRIVER",&stack0xffffffa4);
  if (iVar2 != 0) {
    if (unaff_ESI == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = unaff_ESI + -1;
    }
    piVar3[0x30] = piVar3[0x30] | 4;
    iVar2 = *(int *)(*unaff_ESI + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)unaff_ESI);
    *piVar3 = *piVar3 + -1;
    puVar5 = (undefined4 *)(iVar2 + (int)unaff_ESI);
    uVar1 = puVar5[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("WHEEL_FR",&stack0xffffffa8);
  if (iVar2 != 0) {
    FUN_00534390(0x4048f5c3);
    iVar2 = *(int *)(*unaff_EBP + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)unaff_EBP);
    *piVar3 = *piVar3 + -1;
    puVar5 = (undefined4 *)(iVar2 + (int)unaff_EBP);
    uVar1 = puVar5[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  iVar2 = FUN_005348f0("WHEEL_RR",&stack0xffffffa8);
  if (iVar2 != 0) {
    FUN_00534390(0x4048f5c3);
    iVar2 = *(int *)(*unaff_EBP + 4);
    piVar3 = (int *)(iVar2 + 4 + (int)unaff_EBP);
    *piVar3 = *piVar3 + -1;
    puVar5 = (undefined4 *)(iVar2 + (int)unaff_EBP);
    uVar1 = puVar5[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar5 + 4))(0x178,8);
  if (iVar2 != 0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00489d00(iVar2,0,param_2);
    }
    *(undefined4 *)(iStack_14 + 0xc) = uVar4;
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
    piVar3 = (int *)(iVar2 + 8 + param_2);
    *piVar3 = *piVar3 + -1;
    uVar1 = *(uint *)(iVar2 + 8 + param_2);
    puVar5 = (undefined4 *)(iVar2 + 4 + param_2);
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    FUN_0048a160();
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 1;
    iVar2 = *(int *)(DAT_00766d30 + 0x34);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_00766d30 + 0x58) = 1;
    }
    else if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    if (DAT_00766d38 == 0) {
      *piStack_8 = (int)piVar7;
      return;
    }
    iVar2 = *(int *)(DAT_00766d38 + 0x34);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 1;
      *piStack_8 = (int)piVar7;
      return;
    }
    if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    *piStack_8 = (int)piVar7;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

