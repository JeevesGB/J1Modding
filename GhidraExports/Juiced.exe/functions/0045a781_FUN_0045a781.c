// FUN_0045a781 at 0045a781

void FUN_0045a781(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  int in_EAX;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_EBP;
  code *pcVar6;
  int iVar7;
  bool in_ZF;
  bool bVar8;
  undefined4 uVar9;
  
  param_1 = *(int *)(in_EAX + 0x8c);
  if (in_ZF) {
    if (param_5 == (undefined4 *)0x0) {
      uVar9 = 2;
    }
    else {
      uVar9 = 0xffffffff;
    }
    FUN_0048ef20(param_1,param_5 != (undefined4 *)0x0,uVar9);
  }
  else {
    thunk_FUN_01067950();
  }
  FUN_0048bca0();
  FUN_00401350();
  FUN_00463be0();
  FUN_0045faf0();
  piVar4 = (int *)FUN_0045fc00(&param_5,unaff_EBP[10]);
  param_4 = (undefined4 *)*piVar4;
  if (param_4 != (undefined4 *)0x0) {
    *(int *)((int)param_4 + 4) = *(int *)((int)param_4 + 4) + 1;
  }
  thunk_FUN_0105eeb0();
  FUN_0045faf0();
  FUN_0045faf0();
  iVar7 = 0;
  do {
    FUN_0048b890((int)*(char *)(param_1 + 4 + iVar7));
    if (unaff_EBP[0xb] != 0) {
      FUN_0048b890((int)*(char *)(param_1 + 4 + iVar7));
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 10);
  iVar7 = 0;
  do {
    iVar5 = param_1;
    FUN_0048b9d0((int)*(char *)(param_1 + 0xe + iVar7));
    if (unaff_EBP[0xb] != 0) {
      FUN_0048b9d0((int)*(char *)(iVar5 + 0xe + iVar7));
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 10);
  FUN_0048be70();
  if (unaff_EBP[0xb] != 0) {
    FUN_0048be70();
  }
  piVar4 = (int *)FUN_0045fcc0(&param_5,*unaff_EBP);
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  iVar7 = *param_3;
  param_4 = puVar1;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar7 + 0x20));
  piVar4 = *(int **)(iVar7 + 0x14);
  if (piVar4 == *(int **)(iVar7 + 0x1c)) {
    thunk_FUN_01065fd0(iVar7 + 0x10,&param_4,1,1);
  }
  else {
    if ((piVar4 != (int *)0x0) && (*piVar4 = (int)puVar1, puVar1 != (undefined4 *)0x0)) {
      puVar1[1] = puVar1[1] + 1;
    }
    *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 4;
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar7 + 0x20));
  SetEvent((HANDLE)**(undefined4 **)(iVar7 + 0x24));
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  if (param_5 != (undefined4 *)0x0) {
    param_5[1] = param_5[1] + -1;
    uVar2 = param_5[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*param_5)(0);
      }
      else {
        (**(code **)*param_5)(1);
      }
    }
  }
  FUN_0048b4c0(*unaff_EBP,0);
  if (unaff_EBP[0xb] != 0) {
    FUN_0048b4c0(unaff_EBP[0xb],0);
  }
  piVar4 = (int *)FUN_0045fd80(&param_5,unaff_EBP[1],*unaff_EBP);
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  pcVar6 = EnterCriticalSection_exref;
  iVar7 = *param_3;
  param_4 = puVar1;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar7 + 0x20));
  piVar4 = *(int **)(iVar7 + 0x14);
  if (piVar4 == *(int **)(iVar7 + 0x1c)) {
    thunk_FUN_01065fd0(iVar7 + 0x10,&param_4,1,1);
  }
  else {
    if ((piVar4 != (int *)0x0) && (*piVar4 = (int)puVar1, puVar1 != (undefined4 *)0x0)) {
      puVar1[1] = puVar1[1] + 1;
    }
    *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 4;
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar7 + 0x20));
  SetEvent((HANDLE)**(undefined4 **)(iVar7 + 0x24));
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  if (param_5 != (undefined4 *)0x0) {
    param_5[1] = param_5[1] + -1;
    uVar2 = param_5[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*param_5)(0);
      }
      else {
        (**(code **)*param_5)(1);
      }
    }
  }
  iVar7 = *param_3;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar7 + 0x20));
  puVar1 = *(undefined4 **)(iVar7 + 0x14);
  param_4 = (undefined4 *)0x0;
  if (puVar1 == *(undefined4 **)(iVar7 + 0x1c)) {
    thunk_FUN_01065fd0(iVar7 + 0x10,&param_4,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 4;
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar7 + 0x20));
  SetEvent((HANDLE)**(undefined4 **)(iVar7 + 0x24));
  bVar3 = false;
  do {
    Sleep(10);
    bVar8 = DAT_0075e73c != 0;
    iVar7 = *(int *)(DAT_0075e0ec + 0x204);
    if (bVar8) {
      (*pcVar6)(*(undefined4 *)(iVar7 + 4));
    }
    iVar5 = 0;
    for (puVar1 = (undefined4 *)**(undefined4 **)(iVar7 + 0xc);
        puVar1 != *(undefined4 **)(iVar7 + 0xc); puVar1 = (undefined4 *)*puVar1) {
      iVar5 = iVar5 + 1;
    }
    if (bVar8) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar7 + 4));
    }
    if (iVar5 != 0) {
      FUN_0051cb30();
    }
    EnterCriticalSection(DAT_00766d8c);
    if (DAT_00714c34 != 0) {
      DAT_00714c34 = 0;
      bVar3 = true;
    }
    LeaveCriticalSection(DAT_00766d8c);
    pcVar6 = EnterCriticalSection_exref;
  } while (!bVar3);
  (**(code **)(*(int *)*param_3 + 4))();
  DAT_00714c34 = 1;
  return;
}

