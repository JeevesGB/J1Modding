// switchD_004c4a71::caseD_5 at 004c4df0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void switchD_004c4a71::caseD_5(void)

{
  char cVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_stack_00000014;
  int iStack00000020;
  int in_stack_0000002c;
  int iStack00000030;
  int in_stack_00000034;
  char in_stack_00000044;
  int in_stack_0000006c;
  int in_stack_00000070;
  
  while (in_stack_00000014 = in_stack_00000014 + 1, in_stack_00000014 < 10) {
    switch(in_stack_00000014) {
    case 0:
      iVar5 = 0;
LAB_004c4a9d:
      cVar1 = *(char *)(in_stack_00000014 + (*(int *)(in_stack_0000006c + 0xc) + 0x3d) * 10 +
                       in_stack_0000002c);
      iStack00000030 = *in_EAX + in_stack_00000014 * 0x18;
      iVar5 = iVar5 + 1;
      iStack00000020 = 0;
      do {
        if (((*(int *)(iStack00000030 + 0x3e4) - *(int *)(iStack00000030 + 0x3e0) & 0xfffffffcU) ==
             0) || (((*(int *)(iStack00000030 + 0x3e4) - *(int *)(iStack00000030 + 0x3e0) &
                     0xfffffffcU) == 4 && (*(int *)(iStack00000030 + 0x3f4) != 0)))) {
          FUN_0059c000(&DAT_006f42e0,iVar5);
          iVar9 = in_stack_00000070;
          if ((in_stack_00000044 != '\0') &&
             (piVar7 = *(int **)(in_stack_00000070 + 0x5c),
             piVar7 != *(int **)(in_stack_00000070 + 0x60))) {
            do {
              iVar6 = *piVar7;
              iVar3 = FUN_005cbe06(iVar6 + 0x38,&stack0x00000044);
              if (iVar3 == 0) goto LAB_004c4d15;
              piVar7 = piVar7 + 1;
            } while (piVar7 != *(int **)(iVar9 + 0x60));
          }
          iVar6 = 0;
LAB_004c4d15:
          *(undefined4 *)(iVar6 + 0x10) = 0xff282828;
          *(undefined4 *)(iVar6 + 0x14) = 0xff282828;
          *(undefined4 *)(iVar6 + 0x18) = 0xff282828;
          *(float *)(iVar6 + 0x20) = (float)*(byte *)(iVar6 + 0x13) * 0.003921569;
          *(undefined4 *)(iVar6 + 0x1c) = 0xff282828;
          *(float *)(iVar6 + 0x24) = (float)*(byte *)(iVar6 + 0x17) * 0.003921569;
          *(float *)(iVar6 + 0x28) = (float)*(byte *)(iVar6 + 0x1b) * 0.003921569;
          *(float *)(iVar6 + 0x2c) = (float)*(byte *)(iVar6 + 0x1f) * 0.003921569;
          FUN_0059c000("V%d-%d",iVar5,iStack00000020 + 1);
          iVar9 = in_stack_00000070;
          piVar7 = *(int **)(in_stack_00000070 + 0x5c);
          if (piVar7 != *(int **)(in_stack_00000070 + 0x60)) {
            do {
              iVar6 = *piVar7;
              iVar3 = FUN_005cbe06(iVar6 + 0x38,&stack0x00000044);
              if (iVar3 == 0) {
                *(undefined4 *)(iVar6 + 0x58) = 1;
              }
              piVar7 = piVar7 + 1;
            } while (piVar7 != *(int **)(iVar9 + 0x60));
          }
        }
        else {
          FUN_0059c000(&DAT_006f42e0,iVar5);
          iVar9 = in_stack_00000070;
          if ((in_stack_00000044 != '\0') &&
             (piVar7 = *(int **)(in_stack_00000070 + 0x5c),
             piVar7 != *(int **)(in_stack_00000070 + 0x60))) {
            do {
              iVar6 = *piVar7;
              iVar3 = FUN_005cbe06(iVar6 + 0x38,&stack0x00000044);
              if (iVar3 == 0) goto LAB_004c4b6b;
              piVar7 = piVar7 + 1;
            } while (piVar7 != *(int **)(iVar9 + 0x60));
          }
          iVar6 = 0;
LAB_004c4b6b:
          *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
          *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
          *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
          *(float *)(iVar6 + 0x20) = (float)*(byte *)(iVar6 + 0x13) * 0.003921569;
          *(undefined4 *)(iVar6 + 0x1c) = 0xffffffff;
          *(float *)(iVar6 + 0x24) = (float)*(byte *)(iVar6 + 0x17) * 0.003921569;
          *(float *)(iVar6 + 0x28) = (float)*(byte *)(iVar6 + 0x1b) * 0.003921569;
          *(float *)(iVar6 + 0x2c) = (float)*(byte *)(iVar6 + 0x1f) * 0.003921569;
          FUN_0059c000("V%d-%d",iVar5,iStack00000020 + 1);
          iVar9 = in_stack_00000070;
          if ((in_stack_00000044 != '\0') &&
             (piVar7 = *(int **)(in_stack_00000070 + 0x5c),
             piVar7 != *(int **)(in_stack_00000070 + 0x60))) {
            do {
              iVar6 = *piVar7;
              iVar2 = FUN_005cbe06(iVar6 + 0x38,&stack0x00000044);
              iVar3 = DAT_00727c40;
              if (iVar2 == 0) {
                if (iVar6 != 0) {
                  *(undefined4 *)(iVar6 + 0x58) = 0;
                  if (iStack00000020 < *(char *)(iVar3 + 4 + in_stack_00000014)) {
                    FUN_005b2d00(iVar6);
                  }
                  else {
                    FUN_005b2d00(iVar6);
                    iVar9 = in_stack_0000006c;
                    if ((iStack00000020 <= cVar1) || (*(int *)(in_stack_0000006c + 0x10) == 0)) {
                      FUN_005b2d00(iVar6);
                      *(int *)(iVar9 + 0x14 + *(int *)(iVar9 + 0x140) * 4) = iVar6;
                      *(int *)(iVar9 + 0x140) = *(int *)(iVar9 + 0x140) + 1;
                    }
                  }
                }
                break;
              }
              piVar7 = piVar7 + 1;
            } while (piVar7 != *(int **)(iVar9 + 0x60));
          }
        }
        iStack00000020 = iStack00000020 + 1;
        if (2 < iStack00000020) {
          FUN_00409f6d();
          return;
        }
      } while( true );
    case 1:
      iVar5 = 3;
      goto LAB_004c4a9d;
    case 2:
      iVar5 = 1;
      goto LAB_004c4a9d;
    case 3:
      iVar5 = 4;
      goto LAB_004c4a9d;
    case 4:
      iVar5 = 2;
      goto LAB_004c4a9d;
    case 9:
      iVar5 = 7;
      goto LAB_004c4a9d;
    }
  }
  in_EAX[0x14] = 0;
  if (((*(char *)((int)in_EAX + 0x1a) != *(char *)((int)in_EAX + 0x1e)) ||
      (*(char *)((int)in_EAX + 0x19) != *(char *)((int)in_EAX + 0x1d))) ||
     ((char)in_EAX[6] != (char)in_EAX[7])) {
    in_EAX[0x14] = 1;
  }
  in_EAX[0x15] = 0;
  if (((*(char *)((int)in_EAX + 0x1a) != *(char *)((int)in_EAX + 0x22)) ||
      (*(char *)((int)in_EAX + 0x19) != *(char *)((int)in_EAX + 0x21))) ||
     ((char)in_EAX[6] != (char)in_EAX[8])) {
    in_EAX[0x15] = 1;
  }
  cVar1 = *(char *)(*(int *)(in_stack_0000006c + 0xc) + 0x474 + in_stack_0000002c);
  iVar5 = 0;
  do {
    iStack00000030 = iVar5 + 1;
    FUN_0059c000("V7-%d",iStack00000030);
    iVar9 = in_stack_00000070;
    if ((in_stack_00000044 != '\0') &&
       (piVar7 = *(int **)(in_stack_00000070 + 0x5c), piVar7 != *(int **)(in_stack_00000070 + 0x60))
       ) {
      do {
        iVar6 = *piVar7;
        iVar3 = FUN_005cbe06(iVar6 + 0x38,&stack0x00000044);
        if (iVar3 == 0) goto LAB_004c4eb5;
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(iVar9 + 0x60));
    }
    iVar6 = 0;
LAB_004c4eb5:
    iVar9 = in_stack_0000006c;
    *(undefined4 *)(iVar6 + 0x58) = 0;
    if ((cVar1 < iVar5) && (*(int *)(in_stack_0000006c + 0x10) != 0)) {
      piVar7 = (int *)(iVar6 + 0xb4);
      if (*(int *)(iVar6 + 0xb4) != 0) {
        puVar4 = *(undefined1 **)(*(int *)(iVar6 + 0xb4) + 4);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_006ed8e8;
        }
        iVar5 = FUN_005cbe06("ui_mod_locked",puVar4);
        if (iVar5 == 0) goto LAB_004c50ec;
        puVar8 = (undefined4 *)(*(int *)(*(int *)*piVar7 + 4) + *piVar7);
        EnterCriticalSection(DAT_0079d2b0);
        puVar8[1] = puVar8[1] + -1;
        if (((puVar8[1] & 0xfffffff) == 0) || ((puVar8[1] & 0x40000000) != 0)) {
          LeaveCriticalSection(DAT_0079d2b0);
          if ((*(byte *)((int)puVar8 + 7) & 0x80) == 0) {
            (**(code **)*puVar8)(1);
          }
          else {
            (**(code **)*puVar8)(0);
          }
        }
        else {
          LeaveCriticalSection(DAT_0079d2b0);
        }
        *piVar7 = 0;
      }
      FUN_005a8920(*(undefined4 *)(*(int *)(iVar6 + 0x30) + 0x40),"ui_mod_locked",piVar7);
    }
    else {
      piVar7 = (int *)(iVar6 + 0xb4);
      if (*(int *)(iVar6 + 0xb4) == 0) {
LAB_004c5029:
        iVar9 = in_stack_0000006c;
        FUN_005a8920(*(undefined4 *)(*(int *)(iVar6 + 0x30) + 0x40),"ui_mod_available",piVar7);
      }
      else {
        puVar4 = *(undefined1 **)(*(int *)(iVar6 + 0xb4) + 4);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_006ed8e8;
        }
        iVar3 = FUN_005cbe06("ui_mod_available",puVar4);
        if (iVar3 != 0) {
          puVar8 = (undefined4 *)(*(int *)(*(int *)*piVar7 + 4) + *piVar7);
          EnterCriticalSection(DAT_0079d2b0);
          puVar8[1] = puVar8[1] + -1;
          if (((puVar8[1] & 0xfffffff) == 0) || ((puVar8[1] & 0x40000000) != 0)) {
            LeaveCriticalSection(DAT_0079d2b0);
            if ((*(byte *)((int)puVar8 + 7) & 0x80) == 0) {
              (**(code **)*puVar8)(1);
            }
            else {
              (**(code **)*puVar8)(0);
            }
          }
          else {
            LeaveCriticalSection(DAT_0079d2b0);
          }
          *piVar7 = 0;
          goto LAB_004c5029;
        }
      }
      if (((*(int *)(DAT_00727c40 + 0x50) == 0) || (iVar5 != 0)) &&
         ((*(int *)(DAT_00727c40 + 0x54) == 0 || (iVar5 != 1)))) {
        *(int *)(iVar9 + 0x14 + *(int *)(iVar9 + 0x140) * 4) = iVar6;
        *(int *)(iVar9 + 0x140) = *(int *)(iVar9 + 0x140) + 1;
      }
      else {
        if (*piVar7 != 0) {
          puVar4 = *(undefined1 **)(*piVar7 + 4);
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_006ed8e8;
          }
          iVar5 = FUN_005cbe06("ui_mod_got",puVar4);
          if (iVar5 == 0) goto LAB_004c50ec;
          puVar8 = (undefined4 *)(*(int *)(*(int *)*piVar7 + 4) + *piVar7);
          EnterCriticalSection(DAT_0079d2b0);
          puVar8[1] = puVar8[1] + -1;
          if (((puVar8[1] & 0xfffffff) == 0) || ((puVar8[1] & 0x40000000) != 0)) {
            LeaveCriticalSection(DAT_0079d2b0);
            if ((*(byte *)((int)puVar8 + 7) & 0x80) == 0) {
              (**(code **)*puVar8)(1);
            }
            else {
              (**(code **)*puVar8)(0);
            }
          }
          else {
            LeaveCriticalSection(DAT_0079d2b0);
          }
          *piVar7 = 0;
        }
        FUN_005a8920(*(undefined4 *)(*(int *)(iVar6 + 0x30) + 0x40),"ui_mod_got",piVar7);
      }
    }
LAB_004c50ec:
    iVar5 = iStack00000030;
    if (1 < iStack00000030) {
      if (in_stack_00000034 != 0) {
        FUN_0059ade0();
      }
      return;
    }
  } while( true );
}

