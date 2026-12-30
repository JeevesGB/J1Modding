// FUN_004a4ba0 at 004a4ba0

void FUN_004a4ba0(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x90) != 0) {
    if (param_3 == 0) {
      if (param_2 == 0) {
        thunk_FUN_01069680();
      }
      else {
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar9 = DAT_0075e73c != 0;
        if (bVar9) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0xbc,8);
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar9) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar5 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)thunk_FUN_0106bc20();
        }
        if (puVar4[0x2d] == 0) {
          FUN_00555b50(puVar4 + 0x2d);
        }
        FUN_0048e500();
        thunk_FUN_01062e40(puVar4);
        local_4 = FUN_0048cc40();
        iVar5 = 0;
        iVar7 = 0;
        do {
          cVar2 = *(char *)((int)puVar4 + iVar5 + 0xe);
          pcVar1 = (char *)(*(int *)(param_1 + 4) + (*(int *)*puVar4 * 5 + 0x28) * 2 + iVar5);
          if (-1 < cVar2) {
            piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x58) + iVar7);
            if ((int)cVar2 < *(int *)(*(int *)(SUB_0075dc74 + 0x58) + iVar7 + 4) - (int)piVar3 >> 2)
            {
              cVar2 = *(char *)(piVar3[cVar2] + 0x2b);
            }
            else {
              cVar2 = *(char *)(*piVar3 + 0x2b);
            }
            if (*pcVar1 < cVar2) {
              *pcVar1 = cVar2;
            }
          }
          iVar7 = iVar7 + 0x18;
          iVar5 = iVar5 + 1;
        } while (iVar7 < 0xf0);
      }
      if (DAT_0075e010 != 0) {
        uVar6 = (DAT_007691b4 - DAT_007691b0) / 0x208;
        bVar9 = false;
        uVar8 = 0;
        if (uVar6 != 0) {
          iVar7 = 0;
          iVar5 = DAT_007691b0;
          do {
            if (bVar9) goto LAB_004a4da5;
            if (((uVar8 < uVar6) && (*(int *)(iVar7 + iVar5) == -1)) &&
               (*(int *)(iVar7 + 4 + iVar5) == 0)) {
              FUN_004ea010();
              FUN_004ece50(local_4);
              bVar9 = true;
              iVar5 = DAT_007691b0;
            }
            uVar6 = (DAT_007691b4 - iVar5) / 0x208;
            uVar8 = uVar8 + 1;
            iVar7 = iVar7 + 0x208;
          } while (uVar8 < uVar6);
          if (bVar9) {
LAB_004a4da5:
            (**(code **)(*DAT_0075e26c + 0x20))();
          }
        }
      }
    }
    piVar3 = *(int **)(param_1 + 0x88);
    if (piVar3 != (int *)0x0) {
      FUN_00489890();
      if (*piVar3 != 0) {
        FUN_0059ade0();
      }
      FUN_0059ade0();
    }
    piVar3 = *(int **)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x88) = 0;
    if (piVar3 != (int *)0x0) {
      FUN_00489890();
      if (*piVar3 != 0) {
        FUN_0059ade0();
      }
      FUN_0059ade0();
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  return;
}

