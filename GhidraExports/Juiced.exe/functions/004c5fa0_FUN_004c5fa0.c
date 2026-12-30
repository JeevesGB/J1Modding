// FUN_004c5fa0 at 004c5fa0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004c5fa0(int param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int local_34;
  int *local_30;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  thunk_FUN_010680c0();
  iVar8 = 1;
  local_34 = 4;
  do {
    FUN_0059c000(&DAT_006ee9c4,iVar8);
    iVar4 = FUN_005a98c0(local_24);
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    FUN_0059c000("crewpic%d",iVar8);
    if ((local_24[0] != '\0') &&
       (piVar9 = *(int **)(param_1 + 0x5c), piVar9 != *(int **)(param_1 + 0x60))) {
      do {
        iVar4 = *piVar9;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,local_24);
        if (iVar5 == 0) goto LAB_004c6076;
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(param_1 + 0x60));
    }
    iVar4 = 0;
LAB_004c6076:
    iVar8 = iVar8 + 1;
    local_34 = local_34 + -1;
    *(undefined4 *)(iVar4 + 0x58) = 1;
  } while (local_34 != 0);
  if (0 < *(int *)(iVar2 + 0x510)) {
    local_30 = (int *)(iVar2 + 0x500);
    local_34 = 1;
    do {
      puVar10 = (undefined4 *)*local_30;
      FUN_0059c000(&DAT_006ee9c4,local_34);
      iVar4 = FUN_005a98c0(local_24);
      pcVar6 = (char *)(puVar10 + 0x12);
      iVar8 = -(int)pcVar6;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(local_24 + iVar8)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_0049a580();
      iVar8 = *(int *)(iVar4 + 0x108);
      iVar5 = 0;
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
        *(undefined4 *)(iVar8 + 0x18) = 1;
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        *(undefined4 *)(iVar8 + 0x20) = 0;
        *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
      }
      *(undefined4 *)(iVar4 + 0x128) = 1;
      FUN_0059c000("crewpic%d",local_34);
      iVar8 = iVar5;
      if ((local_24[0] != '\0') &&
         (piVar9 = *(int **)(param_1 + 0x5c), piVar9 != *(int **)(param_1 + 0x60))) {
        do {
          iVar8 = *piVar9;
          iVar4 = FUN_005cbe06(iVar8 + 0x38,local_24);
          if (iVar4 == 0) break;
          piVar9 = piVar9 + 1;
          iVar8 = iVar5;
        } while (piVar9 != *(int **)(param_1 + 0x60));
      }
      *(undefined4 *)(iVar8 + 0x58) = 0;
      FUN_0059c000("ui_crewmember_%02d",*puVar10);
      piVar9 = (int *)(iVar8 + 0xb4);
      if (*(int *)(iVar8 + 0xb4) == 0) {
LAB_004c6226:
        FUN_005a8920(*(undefined4 *)(*(int *)(iVar8 + 0x30) + 0x40),local_24,piVar9);
      }
      else {
        puVar7 = *(undefined1 **)(*(int *)(iVar8 + 0xb4) + 4);
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_006ed8e8;
        }
        iVar4 = FUN_005cbe06(local_24,puVar7);
        if (iVar4 != 0) {
          puVar10 = (undefined4 *)(*(int *)(*(int *)*piVar9 + 4) + *piVar9);
          EnterCriticalSection(DAT_0079d2b0);
          puVar10[1] = puVar10[1] + -1;
          if (((puVar10[1] & 0xfffffff) == 0) || ((puVar10[1] & 0x40000000) != 0)) {
            LeaveCriticalSection(DAT_0079d2b0);
            if ((*(byte *)((int)puVar10 + 7) & 0x80) == 0) {
              (**(code **)*puVar10)(1);
            }
            else {
              (**(code **)*puVar10)(0);
            }
          }
          else {
            LeaveCriticalSection(DAT_0079d2b0);
          }
          *piVar9 = 0;
          goto LAB_004c6226;
        }
      }
      local_30 = local_30 + 1;
      bVar3 = local_34 < *(int *)(iVar2 + 0x510);
      local_34 = local_34 + 1;
    } while (bVar3);
  }
  piVar9 = *(int **)(param_1 + 0x5c);
  if (piVar9 != *(int **)(param_1 + 0x60)) {
    do {
      iVar2 = *piVar9;
      iVar8 = FUN_005cbe06(iVar2 + 0x38,"Selection2");
      if (iVar8 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_1 + 0x60));
  }
  piVar9 = *(int **)(param_1 + 0x5c);
  if (piVar9 != *(int **)(param_1 + 0x60)) {
    do {
      iVar2 = *piVar9;
      iVar8 = FUN_005cbe06(iVar2 + 0x38,"Selection3");
      if (iVar8 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_1 + 0x60));
  }
  piVar9 = *(int **)(param_1 + 0x5c);
  if (piVar9 != *(int **)(param_1 + 0x60)) {
    do {
      iVar2 = *piVar9;
      iVar8 = FUN_005cbe06(iVar2 + 0x38,"Selection4");
      if (iVar8 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_1 + 0x60));
  }
  return;
}

