// FUN_004c4850 at 004c4850

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c4850(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int local_54;
  int iStack_48;
  int local_34;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar8 = *(int *)(DAT_00727c20 + 4);
  FUN_004094b0();
  *(undefined4 *)(param_1 + 0x140) = 0;
  uVar4 = FUN_005a9910("KeyIcon3");
  *(undefined4 *)(param_1 + 0x14 + *(int *)(param_1 + 0x140) * 4) = uVar4;
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  local_54 = 0;
  do {
    switch(local_54) {
    case 0:
      iVar9 = 1;
      break;
    case 1:
      iVar9 = 2;
      break;
    case 2:
      iVar9 = 6;
      break;
    case 3:
    case 4:
      iVar9 = 5;
      break;
    case 5:
      iVar9 = 3;
      break;
    case 6:
      iVar9 = 4;
      break;
    default:
      goto switchD_004c48bf_caseD_7;
    case 8:
      iVar9 = 0;
    }
    cVar1 = *(char *)(local_54 + (*(int *)(param_1 + 0xc) + 8) * 10 + iVar8);
    iVar10 = 0;
    do {
      iVar6 = iVar10 + 1;
      if (local_54 == 4) {
        pcVar13 = "V%d-%d";
      }
      else {
        pcVar13 = "P%d-%d";
      }
      FUN_0059c000(pcVar13,iVar9 + 1,iVar6);
      if ((local_24[0] != '\0') &&
         (piVar11 = *(int **)(param_2 + 0x5c), piVar11 != *(int **)(param_2 + 0x60))) {
        do {
          iVar2 = *piVar11;
          iVar5 = FUN_005cbe06(iVar2 + 0x38,local_24);
          piVar3 = DAT_00727c40;
          if (iVar5 == 0) {
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 0x58) = 0;
              iVar5 = (int)*(char *)((int)piVar3 + local_54 + 0xe);
              if (iVar5 != -1) {
                piVar11 = (int *)(*(int *)(SUB_0075dc74 + 0x58) + local_54 * 0x18);
                piVar3 = (int *)*piVar11;
                if (iVar5 < piVar11[1] - (int)piVar3 >> 2) {
                  iVar5 = (int)*(char *)(piVar3[iVar5] + 0x2b);
                }
                else {
                  iVar5 = (int)*(char *)(*piVar3 + 0x2b);
                }
              }
              if (iVar10 == iVar5) {
                FUN_005b2d00(iVar2);
              }
              else {
                FUN_005b2d00(iVar2);
                if (((iVar10 <= cVar1) || (*(int *)(param_1 + 0x10) == 0)) &&
                   (FUN_005b2d00(iVar2), iVar5 <= iVar10)) {
                  *(int *)(param_1 + 0x14 + *(int *)(param_1 + 0x140) * 4) = iVar2;
                  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
                }
              }
            }
            break;
          }
          piVar11 = piVar11 + 1;
        } while (piVar11 != *(int **)(param_2 + 0x60));
      }
      iVar10 = iVar6;
    } while (iVar6 < 4);
switchD_004c48bf_caseD_7:
    piVar11 = DAT_00727c40;
    local_54 = local_54 + 1;
  } while (local_54 < 10);
  local_54 = 0;
LAB_004c4a60:
  switch(local_54) {
  case 0:
    iVar9 = 0;
    break;
  case 1:
    iVar9 = 3;
    break;
  case 2:
    iVar9 = 1;
    break;
  case 3:
    iVar9 = 4;
    break;
  case 4:
    iVar9 = 2;
    break;
  default:
    goto switchD_004c4a71_caseD_5;
  case 9:
    iVar9 = 7;
  }
  cVar1 = *(char *)(local_54 + (*(int *)(param_1 + 0xc) + 0x3d) * 10 + iVar8);
  iVar8 = *DAT_00727c40 + local_54 * 0x18;
  iVar9 = iVar9 + 1;
  iStack_48 = 0;
  do {
    if (((*(int *)(iVar8 + 0x3e4) - *(int *)(iVar8 + 0x3e0) & 0xfffffffcU) == 0) ||
       (((*(int *)(iVar8 + 0x3e4) - *(int *)(iVar8 + 0x3e0) & 0xfffffffcU) == 4 &&
        (*(int *)(iVar8 + 0x3f4) != 0)))) {
      FUN_0059c000(&DAT_006f42e0,iVar9);
      if ((local_24[0] != '\0') &&
         (piVar11 = *(int **)(param_2 + 0x5c), piVar11 != *(int **)(param_2 + 0x60))) {
        do {
          iVar10 = *piVar11;
          iVar6 = FUN_005cbe06(iVar10 + 0x38,local_24);
          if (iVar6 == 0) goto LAB_004c4d15;
          piVar11 = piVar11 + 1;
        } while (piVar11 != *(int **)(param_2 + 0x60));
      }
      iVar10 = 0;
LAB_004c4d15:
      *(undefined4 *)(iVar10 + 0x10) = 0xff282828;
      *(undefined4 *)(iVar10 + 0x14) = 0xff282828;
      *(undefined4 *)(iVar10 + 0x18) = 0xff282828;
      *(float *)(iVar10 + 0x20) = (float)*(byte *)(iVar10 + 0x13) * 0.003921569;
      *(undefined4 *)(iVar10 + 0x1c) = 0xff282828;
      *(float *)(iVar10 + 0x24) = (float)*(byte *)(iVar10 + 0x17) * 0.003921569;
      *(float *)(iVar10 + 0x28) = (float)*(byte *)(iVar10 + 0x1b) * 0.003921569;
      *(float *)(iVar10 + 0x2c) = (float)*(byte *)(iVar10 + 0x1f) * 0.003921569;
      FUN_0059c000("V%d-%d",iVar9,iStack_48 + 1);
      piVar11 = *(int **)(param_2 + 0x5c);
      if (piVar11 != *(int **)(param_2 + 0x60)) {
        do {
          iVar10 = *piVar11;
          iVar6 = FUN_005cbe06(iVar10 + 0x38,local_24);
          if (iVar6 == 0) {
            *(undefined4 *)(iVar10 + 0x58) = 1;
          }
          piVar11 = piVar11 + 1;
        } while (piVar11 != *(int **)(param_2 + 0x60));
      }
    }
    else {
      FUN_0059c000(&DAT_006f42e0,iVar9);
      if ((local_24[0] != '\0') &&
         (piVar11 = *(int **)(param_2 + 0x5c), piVar11 != *(int **)(param_2 + 0x60))) {
        do {
          iVar10 = *piVar11;
          iVar6 = FUN_005cbe06(iVar10 + 0x38,local_24);
          if (iVar6 == 0) goto LAB_004c4b6b;
          piVar11 = piVar11 + 1;
        } while (piVar11 != *(int **)(param_2 + 0x60));
      }
      iVar10 = 0;
LAB_004c4b6b:
      *(undefined4 *)(iVar10 + 0x10) = 0xffffffff;
      *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
      *(undefined4 *)(iVar10 + 0x18) = 0xffffffff;
      *(float *)(iVar10 + 0x20) = (float)*(byte *)(iVar10 + 0x13) * 0.003921569;
      *(undefined4 *)(iVar10 + 0x1c) = 0xffffffff;
      *(float *)(iVar10 + 0x24) = (float)*(byte *)(iVar10 + 0x17) * 0.003921569;
      *(float *)(iVar10 + 0x28) = (float)*(byte *)(iVar10 + 0x1b) * 0.003921569;
      *(float *)(iVar10 + 0x2c) = (float)*(byte *)(iVar10 + 0x1f) * 0.003921569;
      FUN_0059c000("V%d-%d",iVar9,iStack_48 + 1);
      if ((local_24[0] != '\0') &&
         (piVar11 = *(int **)(param_2 + 0x5c), piVar11 != *(int **)(param_2 + 0x60))) {
        do {
          iVar10 = *piVar11;
          iVar6 = FUN_005cbe06(iVar10 + 0x38,local_24);
          piVar3 = DAT_00727c40;
          if (iVar6 == 0) {
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 0x58) = 0;
              if (iStack_48 < *(char *)((int)piVar3 + local_54 + 4)) {
                FUN_005b2d00(iVar10);
              }
              else {
                FUN_005b2d00(iVar10);
                if ((iStack_48 <= cVar1) || (*(int *)(param_1 + 0x10) == 0)) {
                  FUN_005b2d00(iVar10);
                  *(int *)(param_1 + 0x14 + *(int *)(param_1 + 0x140) * 4) = iVar10;
                  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
                }
              }
            }
            break;
          }
          piVar11 = piVar11 + 1;
        } while (piVar11 != *(int **)(param_2 + 0x60));
      }
    }
    iStack_48 = iStack_48 + 1;
    if (2 < iStack_48) {
      FUN_00409f6d();
      return;
    }
  } while( true );
switchD_004c4a71_caseD_5:
  local_54 = local_54 + 1;
  if (9 < local_54) goto code_r0x004c4e04;
  goto LAB_004c4a60;
code_r0x004c4e04:
  cVar1 = *(char *)((int)DAT_00727c40 + 0x1a);
  pcVar13 = (char *)((int)DAT_00727c40 + 0x1e);
  DAT_00727c40[0x14] = 0;
  if (((cVar1 != *pcVar13) || (*(char *)((int)piVar11 + 0x19) != *(char *)((int)piVar11 + 0x1d))) ||
     ((char)piVar11[6] != (char)piVar11[7])) {
    piVar11[0x14] = 1;
  }
  piVar11[0x15] = 0;
  if (((cVar1 != *(char *)((int)piVar11 + 0x22)) ||
      (*(char *)((int)piVar11 + 0x19) != *(char *)((int)piVar11 + 0x21))) ||
     ((char)piVar11[6] != (char)piVar11[8])) {
    piVar11[0x15] = 1;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x474 + iVar8);
  iVar8 = 0;
  do {
    iVar9 = iVar8 + 1;
    FUN_0059c000("V7-%d",iVar9);
    if ((local_24[0] != '\0') &&
       (piVar11 = *(int **)(param_2 + 0x5c), piVar11 != *(int **)(param_2 + 0x60))) {
      do {
        iVar10 = *piVar11;
        iVar6 = FUN_005cbe06(iVar10 + 0x38,local_24);
        if (iVar6 == 0) goto LAB_004c4eb5;
        piVar11 = piVar11 + 1;
      } while (piVar11 != *(int **)(param_2 + 0x60));
    }
    iVar10 = 0;
LAB_004c4eb5:
    *(undefined4 *)(iVar10 + 0x58) = 0;
    if ((cVar1 < iVar8) && (*(int *)(param_1 + 0x10) != 0)) {
      piVar11 = (int *)(iVar10 + 0xb4);
      if (*(int *)(iVar10 + 0xb4) != 0) {
        puVar7 = *(undefined1 **)(*(int *)(iVar10 + 0xb4) + 4);
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_006ed8e8;
        }
        iVar8 = FUN_005cbe06("ui_mod_locked",puVar7);
        if (iVar8 == 0) goto LAB_004c50ec;
        puVar12 = (undefined4 *)(*(int *)(*(int *)*piVar11 + 4) + *piVar11);
        EnterCriticalSection(DAT_0079d2b0);
        puVar12[1] = puVar12[1] + -1;
        if (((puVar12[1] & 0xfffffff) == 0) || ((puVar12[1] & 0x40000000) != 0)) {
          LeaveCriticalSection(DAT_0079d2b0);
          if ((*(byte *)((int)puVar12 + 7) & 0x80) == 0) {
            (**(code **)*puVar12)(1);
          }
          else {
            (**(code **)*puVar12)(0);
          }
        }
        else {
          LeaveCriticalSection(DAT_0079d2b0);
        }
        *piVar11 = 0;
      }
      FUN_005a8920(*(undefined4 *)(*(int *)(iVar10 + 0x30) + 0x40),"ui_mod_locked",piVar11);
    }
    else {
      piVar11 = (int *)(iVar10 + 0xb4);
      if (*(int *)(iVar10 + 0xb4) == 0) {
LAB_004c5029:
        FUN_005a8920(*(undefined4 *)(*(int *)(iVar10 + 0x30) + 0x40),"ui_mod_available",piVar11);
      }
      else {
        puVar7 = *(undefined1 **)(*(int *)(iVar10 + 0xb4) + 4);
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_006ed8e8;
        }
        iVar6 = FUN_005cbe06("ui_mod_available",puVar7);
        if (iVar6 != 0) {
          puVar12 = (undefined4 *)(*(int *)(*(int *)*piVar11 + 4) + *piVar11);
          EnterCriticalSection(DAT_0079d2b0);
          puVar12[1] = puVar12[1] + -1;
          if (((puVar12[1] & 0xfffffff) == 0) || ((puVar12[1] & 0x40000000) != 0)) {
            LeaveCriticalSection(DAT_0079d2b0);
            if ((*(byte *)((int)puVar12 + 7) & 0x80) == 0) {
              (**(code **)*puVar12)(1);
            }
            else {
              (**(code **)*puVar12)(0);
            }
          }
          else {
            LeaveCriticalSection(DAT_0079d2b0);
          }
          *piVar11 = 0;
          goto LAB_004c5029;
        }
      }
      if (((DAT_00727c40[0x14] == 0) || (iVar8 != 0)) && ((DAT_00727c40[0x15] == 0 || (iVar8 != 1)))
         ) {
        *(int *)(param_1 + 0x14 + *(int *)(param_1 + 0x140) * 4) = iVar10;
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
      }
      else {
        if (*piVar11 != 0) {
          puVar7 = *(undefined1 **)(*piVar11 + 4);
          if (puVar7 == (undefined1 *)0x0) {
            puVar7 = &DAT_006ed8e8;
          }
          iVar8 = FUN_005cbe06("ui_mod_got",puVar7);
          if (iVar8 == 0) goto LAB_004c50ec;
          puVar12 = (undefined4 *)(*(int *)(*(int *)*piVar11 + 4) + *piVar11);
          EnterCriticalSection(DAT_0079d2b0);
          puVar12[1] = puVar12[1] + -1;
          if (((puVar12[1] & 0xfffffff) == 0) || ((puVar12[1] & 0x40000000) != 0)) {
            LeaveCriticalSection(DAT_0079d2b0);
            if ((*(byte *)((int)puVar12 + 7) & 0x80) == 0) {
              (**(code **)*puVar12)(1);
            }
            else {
              (**(code **)*puVar12)(0);
            }
          }
          else {
            LeaveCriticalSection(DAT_0079d2b0);
          }
          *piVar11 = 0;
        }
        FUN_005a8920(*(undefined4 *)(*(int *)(iVar10 + 0x30) + 0x40),"ui_mod_got",piVar11);
      }
    }
LAB_004c50ec:
    iVar8 = iVar9;
    if (1 < iVar9) {
      if (local_34 != 0) {
        FUN_0059ade0();
      }
      return;
    }
  } while( true );
}

