// FUN_004dc1b0 at 004dc1b0

void __thiscall FUN_004dc1b0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  char acStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  iVar2 = FUN_005a9910("help_text");
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0xc);
  FUN_0059c000("meter%d",1);
  if ((acStack_24[0] != '\0') &&
     (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
    do {
      iVar8 = *piVar6;
      iVar3 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
      if (iVar3 == 0) goto LAB_004dc291;
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  iVar8 = 0;
LAB_004dc291:
  fVar1 = (float)*(int *)(iVar2 + 0x70) * 0.00066666666;
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(iVar8 + 0xf0) = fVar1;
  FUN_0059c000("val%d",1);
  if ((acStack_24[0] != '\0') &&
     (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
    do {
      iVar8 = *piVar6;
      iVar3 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
      if (iVar3 == 0) goto LAB_004dc301;
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  iVar8 = 0;
LAB_004dc301:
  FUN_004a3a30((int)ROUND((float)*(int *)(iVar2 + 0x70)),acStack_24);
  FUN_0049a580();
  iVar8 = *(int *)(iVar8 + 0x108);
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
    *(undefined4 *)(iVar8 + 0x18) = 1;
    *(undefined4 *)(iVar8 + 0x1c) = 0;
    *(undefined4 *)(iVar8 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
  }
  uVar4 = FUN_004bc110(0);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  FUN_0059c000("chall%d-%d",1,1);
  if ((acStack_24[0] != '\0') &&
     (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
    do {
      iVar8 = *piVar6;
      iVar3 = FUN_005cbe06(iVar8 + 0x38,acStack_24);
      if (iVar3 == 0) goto LAB_004dc3fc;
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  iVar8 = 0;
LAB_004dc3fc:
  iVar3 = *(int *)(iVar8 + 0xb4);
  piVar6 = (int *)(iVar8 + 0xb4);
  if (*(int *)(iVar2 + 0x2f0) == 0) {
    if (iVar3 != 0) {
      puVar5 = *(undefined1 **)(iVar3 + 4);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_006ed8e8;
      }
      iVar2 = FUN_005cbe06("ui_no",puVar5);
      if (iVar2 == 0) goto LAB_004dc56b;
      puVar7 = (undefined4 *)(*(int *)(*(int *)*piVar6 + 4) + *piVar6);
      EnterCriticalSection(DAT_0079d2b0);
      puVar7[1] = puVar7[1] + -1;
      if (((puVar7[1] & 0xfffffff) == 0) || ((puVar7[1] & 0x40000000) != 0)) {
        LeaveCriticalSection(DAT_0079d2b0);
        if ((*(byte *)((int)puVar7 + 7) & 0x80) == 0) {
          (**(code **)*puVar7)(1);
        }
        else {
          (**(code **)*puVar7)(0);
        }
      }
      else {
        LeaveCriticalSection(DAT_0079d2b0);
      }
      *piVar6 = 0;
    }
    pcVar9 = "ui_no";
  }
  else if (iVar3 == 0) {
LAB_004dc4c6:
    pcVar9 = "ui_yes";
  }
  else {
    puVar5 = *(undefined1 **)(iVar3 + 4);
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = &DAT_006ed8e8;
    }
    iVar2 = FUN_005cbe06("ui_yes",puVar5);
    if (iVar2 == 0) goto LAB_004dc56b;
    puVar7 = (undefined4 *)(*(int *)(*(int *)*piVar6 + 4) + *piVar6);
    EnterCriticalSection(DAT_0079d2b0);
    puVar7[1] = puVar7[1] + -1;
    if (((puVar7[1] & 0xfffffff) == 0) || ((puVar7[1] & 0x40000000) != 0)) {
      LeaveCriticalSection(DAT_0079d2b0);
      if ((*(byte *)((int)puVar7 + 7) & 0x80) == 0) {
        (**(code **)*puVar7)(1);
        *piVar6 = 0;
        goto LAB_004dc4c6;
      }
      (**(code **)*puVar7)(0);
      *piVar6 = 0;
      pcVar9 = "ui_yes";
    }
    else {
      LeaveCriticalSection(DAT_0079d2b0);
      *piVar6 = 0;
      pcVar9 = "ui_yes";
    }
  }
  FUN_005a8920(*(undefined4 *)(*(int *)(iVar8 + 0x30) + 0x40),pcVar9,piVar6);
LAB_004dc56b:
  FUN_004189db();
  return;
}

