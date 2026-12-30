// FUN_0046f70a at 0046f70a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0046f70a(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int in_stack_00000018;
  uint in_stack_0000001c;
  char in_stack_00000038;
  int in_stack_00000084;
  
  FUN_0059c000();
  FUN_0059c000(&DAT_006ee9c4,*(undefined4 *)(in_stack_00000018 * 0x208 + 0xe0 + DAT_007691b0));
  iVar2 = in_stack_00000084;
  if ((in_stack_00000038 != '\0') &&
     (piVar9 = *(int **)(in_stack_00000084 + 0x5c), piVar9 != *(int **)(in_stack_00000084 + 0x60)))
  {
    do {
      iVar5 = *piVar9;
      iVar4 = FUN_005cbe06();
      if (iVar4 == 0) {
        if (iVar5 != 0) {
          FUN_0049a580();
          iVar2 = *(int *)(iVar5 + 0x108);
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar2 + 0x18) = 1;
            *(undefined4 *)(iVar2 + 0x1c) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(iVar2 + 0x60));
  }
  FUN_0059c000();
  FUN_0059c000(&DAT_006ee9c4,*(undefined4 *)(in_stack_00000018 * 0x208 + 0xe4 + DAT_007691b0));
  iVar2 = in_stack_00000084;
  if ((in_stack_00000038 != '\0') &&
     (piVar9 = *(int **)(in_stack_00000084 + 0x5c), piVar9 != *(int **)(in_stack_00000084 + 0x60)))
  {
    do {
      iVar5 = *piVar9;
      iVar4 = FUN_005cbe06();
      if (iVar4 == 0) {
        if (iVar5 != 0) {
          FUN_0049a580();
          iVar5 = *(int *)(iVar5 + 0x108);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
            *(undefined4 *)(iVar5 + 0x18) = 1;
            *(undefined4 *)(iVar5 + 0x1c) = 0;
            *(undefined4 *)(iVar5 + 0x20) = 0;
            *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(iVar2 + 0x60));
  }
  if (((DAT_0075e010 != 0) && (iVar5 = FUN_004edd90(), iVar5 != 0)) && (*(int *)(iVar5 + 0x28) != 0)
     ) {
    FUN_0059c000();
    if (*(int *)(iVar5 + 4) == 0) {
      cVar7 = '-';
      pcVar6 = &stack0x00000058;
      do {
        *pcVar6 = cVar7;
        cVar7 = pcVar6[(int)&DAT_006ef511 - (int)&stack0x00000058];
        pcVar6 = pcVar6 + 1;
      } while (cVar7 != '\0');
      *pcVar6 = '\0';
    }
    else {
      FUN_0059c000();
    }
    if ((in_stack_00000038 != '\0') &&
       (piVar9 = *(int **)(iVar2 + 0x5c), piVar9 != *(int **)(iVar2 + 0x60))) {
      do {
        iVar5 = *piVar9;
        iVar4 = FUN_005cbe06();
        if (iVar4 == 0) {
          if (iVar5 != 0) {
            FUN_0049a580();
            iVar2 = *(int *)(iVar5 + 0x108);
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(iVar2 + 0x18) = 1;
              *(undefined4 *)(iVar2 + 0x1c) = 0;
              *(undefined4 *)(iVar2 + 0x20) = 0;
              *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
            }
          }
          break;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(iVar2 + 0x60));
    }
  }
  if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= in_stack_0000001c) {
    return 1;
  }
  FUN_0059c000();
  iVar2 = in_stack_00000084;
  if ((in_stack_00000038 != '\0') &&
     (piVar9 = *(int **)(in_stack_00000084 + 0x5c), piVar9 != *(int **)(in_stack_00000084 + 0x60)))
  {
    do {
      iVar5 = *piVar9;
      iVar4 = FUN_005cbe06();
      if (iVar4 == 0) {
        if (iVar5 != 0) {
          uVar1 = (DAT_007691b4 - DAT_007691b0) / 0x208;
          if (uVar1 <= *(uint *)(&stack0x00000020 + in_stack_0000001c * 4)) goto LAB_0046f29e;
          iVar2 = *(int *)(DAT_007691b0 +
                          *(uint *)(&stack0x00000020 + in_stack_0000001c * 4) * 0x208);
          if (iVar2 == -1) {
            uVar8 = 0;
            if (DAT_0075df6c != 0) {
              uVar8 = *(uint *)(DAT_0075df6c + 0xc);
            }
            goto LAB_0046f317;
          }
          iVar4 = DAT_007691a4 - (int)DAT_007691a0 >> 0x1f;
          iVar10 = (DAT_007691a4 - (int)DAT_007691a0) / 0xc + iVar4;
          uVar8 = 0;
          piVar9 = DAT_007691a0;
          if (iVar10 == iVar4) goto LAB_0046f29e;
          goto LAB_0046f290;
        }
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(iVar2 + 0x60));
  }
LAB_0046f2a9:
  FUN_0059c000();
  iVar2 = in_stack_00000084;
  if ((in_stack_00000038 != '\0') &&
     (piVar9 = *(int **)(in_stack_00000084 + 0x5c), piVar9 != *(int **)(in_stack_00000084 + 0x60)))
  {
    do {
      iVar5 = *piVar9;
      iVar4 = FUN_005cbe06();
      if (iVar4 == 0) {
        if (iVar5 != 0) {
          if ((*(uint *)(&stack0x00000020 + in_stack_0000001c * 4) <
               (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
             (0 < *(int *)(DAT_007691b0 + 4 +
                          *(uint *)(&stack0x00000020 + in_stack_0000001c * 4) * 0x208))) {
            *(undefined4 *)(iVar5 + 0x58) = 0;
          }
          else {
            *(undefined4 *)(iVar5 + 0x58) = 1;
          }
        }
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(iVar2 + 0x60));
  }
  FUN_0059c000();
  iVar2 = in_stack_00000084;
  uVar1 = *(uint *)(&stack0x00000020 + in_stack_0000001c * 4);
  if ((in_stack_00000038 != '\0') &&
     (piVar9 = *(int **)(in_stack_00000084 + 0x5c), piVar9 != *(int **)(in_stack_00000084 + 0x60)))
  {
    do {
      iVar5 = *piVar9;
      iVar4 = FUN_005cbe06();
      if (iVar4 == 0) {
        if (iVar5 != 0) {
          FUN_005b2390();
          iVar2 = *(int *)(iVar5 + 0x108);
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar2 + 0x18) = 1;
            *(undefined4 *)(iVar2 + 0x1c) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(iVar2 + 0x60));
  }
  if (((DAT_0075e024 != (int *)0x0) && (uVar1 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208))) &&
     ((**(code **)(*DAT_0075e020 + 0x10))(), *(int *)(uVar1 * 0x208 + 0xc + DAT_007691b0) != -1)) {
    if ((uVar1 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
       (*(int *)(DAT_007691b0 + uVar1 * 0x208) == -1)) {
      if ((DAT_0075e020[6] - DAT_0075e020[5] >> 2 != 0) && (*(int *)DAT_0075e020[5] != -1)) {
        uVar1 = 0;
        if (DAT_0075e024[8] != 0) {
          piVar9 = DAT_0075e024 + 9;
          do {
            if (*piVar9 == *(int *)DAT_0075e020[5]) {
              if ((DAT_0075e024 + uVar1 * 8 + 9 != (int *)0x0) &&
                 ((DAT_0075e024 + uVar1 * 8 + 9)[2] != 0)) {
                FUN_0059c000();
                iVar2 = FUN_005a9910();
                piVar9 = DAT_0075e020;
                if (iVar2 != 0) {
                  *(undefined4 *)(iVar2 + 0x58) = 0;
                  if (piVar9[6] - piVar9[5] >> 2 == 0) {
                    iVar2 = (**(code **)(*DAT_0075e024 + 0x20))();
                  }
                  else {
                    iVar2 = (**(code **)(*DAT_0075e024 + 0x20))();
                  }
LAB_0046f6e5:
                  if (iVar2 == 0) {
                    FUN_005b2d70();
                  }
                  else {
                    FUN_005b2d70();
                  }
                }
              }
              break;
            }
            uVar1 = uVar1 + 1;
            piVar9 = piVar9 + 8;
          } while (uVar1 < (uint)DAT_0075e024[8]);
        }
      }
    }
    else {
      FUN_0059c000();
      iVar2 = in_stack_00000084;
      if ((in_stack_00000038 != '\0') &&
         (piVar9 = *(int **)(in_stack_00000084 + 0x5c),
         piVar9 != *(int **)(in_stack_00000084 + 0x60))) {
        do {
          iVar5 = *piVar9;
          iVar4 = FUN_005cbe06();
          if (iVar4 == 0) {
            if (iVar5 != 0) {
              *(undefined4 *)(iVar5 + 0x58) = 0;
              iVar2 = FUN_0055be40();
              if (iVar2 == 0) {
                iVar2 = FUN_0055b6d0();
                if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
                  iVar2 = (**(code **)(*DAT_0075e024 + 0x2c))();
                  goto LAB_0046f6e5;
                }
                *(undefined4 *)(iVar5 + 0x58) = 1;
              }
              else {
                iVar2 = *(int *)(iVar5 + 0xb4);
                *(int **)(iVar5 + 0xb4) = DAT_00727d68;
                piVar9 = DAT_00727d68;
                if (DAT_00727d68 != (int *)0x0) {
                  iVar5 = *(int *)(*DAT_00727d68 + 4);
                  EnterCriticalSection(DAT_0079d2b0);
                  piVar9 = (int *)((int)piVar9 + iVar5 + 4);
                  *piVar9 = *piVar9 + 1;
                  LeaveCriticalSection(DAT_0079d2b0);
                }
                if (iVar2 != 0) {
                  thunk_FUN_00419ca3();
                }
              }
            }
            break;
          }
          piVar9 = piVar9 + 1;
        } while (piVar9 != *(int **)(iVar2 + 0x60));
      }
    }
  }
  uVar3 = FUN_00409465();
  return uVar3;
LAB_0046f290:
  if (*piVar9 != iVar2) goto code_r0x0046f294;
  if (DAT_007691a0 + uVar8 * 3 != (int *)0x0) {
    uVar8 = (uint)(DAT_007691a0[uVar8 * 3] == 0);
LAB_0046f317:
    if ((uVar8 != 0) &&
       ((uVar1 <= in_stack_0000001c || (*(int *)(DAT_007691b0 + 4 + in_stack_0000001c * 0x208) == 0)
        ))) {
      *(undefined4 *)(iVar5 + 0x58) = 0;
      goto LAB_0046f2a9;
    }
  }
  goto LAB_0046f29e;
code_r0x0046f294:
  uVar8 = uVar8 + 1;
  piVar9 = piVar9 + 3;
  if ((uint)(iVar10 - iVar4) <= uVar8) goto LAB_0046f29e;
  goto LAB_0046f290;
LAB_0046f29e:
  *(undefined4 *)(iVar5 + 0x58) = 1;
  goto LAB_0046f2a9;
}

