// FUN_00421900 at 00421900

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall
FUN_00421900(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char *param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined1 *local_b0;
  int local_ac;
  undefined1 auStack_a4 [31];
  undefined4 uStack_85;
  undefined1 local_80 [124];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar6 = 1 - (int)param_5;
  do {
    cVar1 = *param_5;
    param_5[(int)&uStack_85 + iVar6] = cVar1;
    param_5 = param_5 + 1;
  } while (cVar1 != '\0');
  puVar5 = &uStack_85;
  do {
    puVar4 = puVar5;
    puVar5 = (undefined4 *)((int)puVar4 + 1);
  } while (*(char *)((int)puVar4 + 1) != '\0');
  *(undefined4 *)((int)puVar4 + 1) = 0x7478742e;
  iVar6 = param_1 + 0x60;
  local_b0 = (undefined1 *)((int)&uStack_85 + 1);
  *(undefined1 *)((int)puVar4 + 5) = 0;
  local_ac = iVar6;
  iVar3 = thunk_FUN_01066cf0(iVar6,&local_b0);
  if (iVar3 == *(int *)(param_1 + 100)) {
    iVar3 = (**(code **)**(undefined4 **)(SUB_0075dc74 + 0x28))((int)&uStack_85 + 1,0,&local_b0);
    if (iVar3 == 0) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_004efc70(local_b0,*(undefined4 *)(SUB_0075dc74 + 0x28));
    iVar3 = *(int *)(*(int *)(local_b0 + 4) + 4);
    *(int *)(local_b0 + iVar3 + 8) = *(int *)(local_b0 + iVar3 + 8) + -1;
    puVar5 = (undefined4 *)(local_b0 + iVar3 + 4);
    uVar2 = puVar5[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_00535fc0();
    FUN_00536000();
    if (puVar4[0x2a] == 1) {
      FUN_005355f0(auStack_a4);
      puVar5 = (undefined4 *)FUN_00407c90(0x3c23d70a);
      puVar4[0x30] = *puVar5;
      puVar4[0x31] = puVar5[1];
      puVar4[0x32] = puVar5[2];
      puVar4[0x33] = puVar5[3];
      iVar6 = local_ac;
    }
    puVar4[1] = puVar4[1] + 1;
    thunk_FUN_0105b340(iVar6,puVar4);
  }
  else {
    puVar4 = *(undefined4 **)(iVar3 + 0x14);
    puVar4[1] = puVar4[1] + 1;
  }
  if (puVar4[0x2a] == 0) {
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar6 = (**(code **)(*(int *)*puVar5 + 4))(0xac,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar6 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00535a70(iVar6);
    }
    puVar7 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar6 = (**(code **)(*(int *)*puVar7 + 4))(0xcc,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar6 == 0) {
LAB_00421c1e:
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)FUN_005369c0(param_3);
    }
  }
  else {
    if (puVar4[0x2a] != 1) {
      puVar7 = (undefined4 *)0x0;
      goto LAB_00421c49;
    }
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar6 = (**(code **)(*(int *)*puVar5 + 4))(0x104,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar6 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_004eec40(iVar6);
    }
    puVar7 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar6 = (**(code **)(*(int *)*puVar7 + 4))(0x314,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar6 == 0) goto LAB_00421c1e;
    puVar7 = (undefined4 *)FUN_004f1da0(iVar6,param_3,puVar5);
  }
  puVar5[1] = puVar5[1] + -1;
  uVar2 = puVar5[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar5)(0);
    }
    else {
      (**(code **)*puVar5)(1);
    }
  }
LAB_00421c49:
  puVar4[1] = puVar4[1] + -1;
  uVar2 = puVar4[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar4)(0);
    }
    else {
      (**(code **)*puVar4)(1);
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    if (param_8 != 0) {
      FUN_0053de80(puVar7);
    }
    if (param_4 != 0) {
      puVar7[1] = puVar7[1] + 1;
      *(undefined4 **)(param_4 + 0x58) = puVar7;
    }
    puVar7[1] = puVar7[1] + -1;
    uVar2 = puVar7[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  return 1;
}

