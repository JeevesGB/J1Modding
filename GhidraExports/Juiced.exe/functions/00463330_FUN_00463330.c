// FUN_00463330 at 00463330

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004636b3) */
/* WARNING: Removing unreachable block (ram,0x0046352c) */
/* WARNING: Removing unreachable block (ram,0x004635ee) */
/* WARNING: Removing unreachable block (ram,0x004637d2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00463330(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *unaff_EBP;
  bool bVar8;
  char *pcVar9;
  
  iVar6 = SUB_0075dc74;
  puVar3 = DAT_0070374c;
  piVar1 = (int *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_005a6910(*(undefined4 *)(param_1 + 0x54));
    if (*(int *)(*piVar1 + 8) != 3) {
      return;
    }
    iVar6 = FUN_005a9fa0();
    if (iVar6 == 0) {
      return;
    }
    FUN_0046b920();
    FUN_0040d110();
    (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x10))(0);
    (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x34))(0);
    puVar3 = (undefined4 *)*piVar1;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + -1;
      uVar2 = puVar3[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
    }
    *piVar1 = 0;
    return;
  }
  if ((*(int *)(SUB_0075dc74 + 0x48) != 0) && (*(int *)(SUB_0075dc74 + 0x44) != 0)) {
    FUN_00408fa0(1);
  }
  FUN_0040d000(iVar6);
  puVar5 = *(undefined4 **)(iVar6 + 0x50);
  if (puVar5 != (undefined4 *)0x0) {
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
  }
  puVar5 = *(undefined4 **)(iVar6 + 0x3c);
  *(undefined4 *)(iVar6 + 0x50) = 0;
  if (puVar5 != (undefined4 *)0x0) {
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
  }
  bVar4 = (byte)DAT_0071d710 & 0x10;
  *(undefined4 *)(iVar6 + 0x3c) = 0;
  if (bVar4 == 0) {
    if (*(undefined4 **)(iVar6 + 0x4c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar6 + 0x4c))(1);
    }
    *(undefined4 *)(iVar6 + 0x4c) = 0;
  }
  if (DAT_007666c0 != (int *)0x0) {
    (**(code **)(*DAT_007666c0 + 0x10))();
  }
  FUN_005032f0();
  thunk_FUN_0105f2a0();
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar6 = (**(code **)(*(int *)*puVar5 + 4))(0x154,8);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_005a5df0(iVar6,*(undefined4 *)(SUB_0075dc74 + 0xc),
                         *(undefined4 *)(SUB_0075dc74 + 0x24),*(undefined4 *)(SUB_0075dc74 + 0x14),0
                         ,1,0,0,1,1);
  }
  iVar6 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x54) = uVar7;
  if (**(int **)(iVar6 + 0x6c) == 0) {
    FUN_005a8c90(uVar7,"arcade_loading",&PTR_PTR_00720240);
    _DAT_0072024c = 0;
    piVar1 = *(int **)(param_1 + 0x54);
    if (((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) && (*(int *)(*(int *)*piVar1 + 0xa0) != 0)) {
      uVar7 = FUN_005a8d80("arcade_loading");
      iVar6 = FUN_005cbe06(uVar7);
      if (iVar6 == 0) goto LAB_00463707;
    }
    iVar6 = *piVar1;
    if (iVar6 != piVar1[1]) {
      do {
        FUN_005a6bb0();
        iVar6 = iVar6 + 4;
      } while (iVar6 != piVar1[1]);
    }
    piVar1[1] = *piVar1;
    iVar6 = piVar1[0xc];
    if (iVar6 != 0) {
      if (*(int **)(iVar6 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0xa0) + 0xc))(iVar6);
      }
      FUN_005a6bb0();
      piVar1[0xc] = 0;
    }
    FUN_005a6c10("arcade_loading",0);
  }
  else if (**(int **)(iVar6 + 0x6c) == 1) {
    FUN_005a8c90(uVar7,"custom_loader",&PTR_PTR_00720240);
    _DAT_0072024c = 0;
    piVar1 = *(int **)(param_1 + 0x54);
    if (((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) && (*(int *)(*(int *)*piVar1 + 0xa0) != 0)) {
      uVar7 = FUN_005a8d80("custom_loader");
      iVar6 = FUN_005cbe06(uVar7);
      if (iVar6 == 0) goto LAB_00463707;
    }
    iVar6 = *piVar1;
    if (iVar6 != piVar1[1]) {
      do {
        FUN_005a6bb0();
        iVar6 = iVar6 + 4;
      } while (iVar6 != piVar1[1]);
    }
    piVar1[1] = *piVar1;
    iVar6 = piVar1[0xc];
    if (iVar6 != 0) {
      if (*(int **)(iVar6 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0xa0) + 0xc))(iVar6);
      }
      FUN_005a6bb0();
      piVar1[0xc] = 0;
    }
    FUN_005a6c10("custom_loader",0);
  }
  else {
    FUN_005a8c90(uVar7,"loader",&PTR_PTR_00720240);
    FUN_005a8290();
    _DAT_0072024c = 0;
    piVar1 = *(int **)(param_1 + 0x54);
    if (((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) && (*(int *)(*(int *)*piVar1 + 0xa0) != 0)) {
      uVar7 = FUN_005a8d80("loader");
      iVar6 = FUN_005cbe06(uVar7);
      if (iVar6 == 0) goto LAB_00463707;
    }
    iVar6 = *piVar1;
    if (iVar6 != piVar1[1]) {
      do {
        FUN_005a6bb0();
        iVar6 = iVar6 + 4;
      } while (iVar6 != piVar1[1]);
    }
    piVar1[1] = *piVar1;
    iVar6 = piVar1[0xc];
    if (iVar6 != 0) {
      if (*(int **)(iVar6 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0xa0) + 0xc))(iVar6);
      }
      FUN_005a6bb0();
      piVar1[0xc] = 0;
    }
    FUN_005a6c10("loader",0);
  }
LAB_00463707:
  _DAT_0072024c = 0;
  FUN_005a6910(*(undefined4 *)(param_1 + 0x54));
  FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
  if (**(int **)(SUB_0075dc74 + 0x6c) == 0) {
    FUN_005a6910(*(undefined4 *)(param_1 + 0x54));
    FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
    FUN_005a6910(*(undefined4 *)(param_1 + 0x54));
    FUN_005143d0(*(undefined4 *)(SUB_0075dc74 + 4));
  }
  if (**(int **)(SUB_0075dc74 + 0x6c) != 0) {
    if (**(int **)(SUB_0075dc74 + 0x6c) == 1) {
      pcVar9 = "custom_loader_anim";
    }
    else {
      pcVar9 = "loader_anim";
    }
    FUN_005a6ea0(pcVar9);
    goto LAB_00463863;
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (((piVar1[1] - *piVar1 & 0xfffffffcU) == 0) || (*(int *)(*(int *)*piVar1 + 0xa0) == 0)) {
LAB_004637af:
    iVar6 = *piVar1;
    if (iVar6 != piVar1[1]) {
      do {
        FUN_005a6bb0();
        iVar6 = iVar6 + 4;
      } while (iVar6 != piVar1[1]);
    }
    piVar1[1] = *piVar1;
    iVar6 = piVar1[0xc];
    if (iVar6 != 0) {
      if (*(int **)(iVar6 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0xa0) + 0xc))(iVar6);
      }
      FUN_005a6bb0();
      piVar1[0xc] = 0;
    }
    FUN_005a6c10("arcade_loader_anim",0);
  }
  else {
    uVar7 = FUN_005a8d80("arcade_loader_anim");
    iVar6 = FUN_005cbe06(uVar7);
    if (iVar6 != 0) goto LAB_004637af;
  }
  iVar6 = FUN_005a9910(&DAT_006f0e38);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x128) = 1;
  }
LAB_00463863:
  FUN_00463b10(&stack0xfffffff0);
  FUN_00463be0();
  if (unaff_EBP != (undefined4 *)0x0) {
    unaff_EBP[1] = unaff_EBP[1] + -1;
    uVar2 = unaff_EBP[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*unaff_EBP)(0);
      }
      else {
        (**(code **)*unaff_EBP)(1);
      }
    }
  }
  FUN_0059a910();
  FUN_0059a770(puVar3);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + -1;
    uVar2 = puVar3[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar3)(0);
        return;
      }
      (**(code **)*puVar3)(1);
      return;
    }
  }
  return;
}

