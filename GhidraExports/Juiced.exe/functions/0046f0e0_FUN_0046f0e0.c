// FUN_0046f0e0 at 0046f0e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0046f0e0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint local_5c [6];
  int local_44 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (0 < DAT_0075df70) {
    return 0;
  }
  uVar6 = (DAT_007691b4 - DAT_007691b0) / 0x208;
  uVar10 = 0;
  if (uVar6 != 0) {
    piVar4 = (int *)(DAT_007691b0 + 0xe0);
    do {
      iVar7 = *piVar4;
      local_5c[uVar10] = uVar10;
      local_44[uVar10] = iVar7;
      uVar10 = uVar10 + 1;
      piVar4 = piVar4 + 0x82;
    } while (uVar10 < uVar6);
  }
  if (uVar6 != 0) {
    uVar10 = 0;
    if (uVar6 != 1) {
      do {
        iVar7 = local_44[uVar10];
        if (iVar7 < local_44[uVar10 + 1]) {
          uVar1 = local_5c[uVar10 + 1];
          local_44[uVar10] = local_44[uVar10 + 1];
          local_44[uVar10 + 1] = iVar7;
          local_5c[uVar10 + 1] = local_5c[uVar10];
          local_5c[uVar10] = uVar1;
          uVar10 = 0xffffffff;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar6 - 1);
    }
  }
  thunk_FUN_0105bb20();
  iVar7 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar7 == iVar7) {
    return 1;
  }
  FUN_0059c000("playericon%d",1);
  if (((char)local_44[0] != '\0') &&
     (piVar4 = *(int **)(param_2 + 0x5c), piVar4 != *(int **)(param_2 + 0x60))) {
    do {
      iVar7 = *piVar4;
      iVar5 = FUN_005cbe06(iVar7 + 0x38,local_44);
      if (iVar5 == 0) {
        if (iVar7 != 0) {
          iVar5 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
          iVar8 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar5;
          if ((uint)(iVar8 - iVar5) <= local_5c[0]) goto LAB_0046f29e;
          iVar2 = *(int *)(DAT_007691b0 + local_5c[0] * 0x208);
          if (iVar2 == -1) {
            uVar6 = 0;
            if (DAT_0075df6c != 0) {
              uVar6 = *(uint *)(DAT_0075df6c + 0xc);
            }
            goto LAB_0046f317;
          }
          iVar3 = DAT_007691a4 - (int)DAT_007691a0 >> 0x1f;
          iVar11 = (DAT_007691a4 - (int)DAT_007691a0) / 0xc + iVar3;
          uVar6 = 0;
          piVar4 = DAT_007691a0;
          if (iVar11 == iVar3) goto LAB_0046f29e;
          goto LAB_0046f290;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_2 + 0x60));
  }
LAB_0046f2a9:
  FUN_0059c000("CPU%d",1);
  if (((char)local_44[0] != '\0') &&
     (piVar4 = *(int **)(param_2 + 0x5c), piVar4 != *(int **)(param_2 + 0x60))) {
    do {
      iVar7 = *piVar4;
      iVar5 = FUN_005cbe06(iVar7 + 0x38,local_44);
      if (iVar5 == 0) {
        if (iVar7 != 0) {
          if ((local_5c[0] < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
             (0 < *(int *)(DAT_007691b0 + 4 + local_5c[0] * 0x208))) {
            *(undefined4 *)(iVar7 + 0x58) = 0;
          }
          else {
            *(undefined4 *)(iVar7 + 0x58) = 1;
          }
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_2 + 0x60));
  }
  FUN_0059c000("slot%dname",1);
  if (((char)local_44[0] != '\0') &&
     (piVar4 = *(int **)(param_2 + 0x5c), piVar4 != *(int **)(param_2 + 0x60))) {
    do {
      iVar7 = *piVar4;
      iVar5 = FUN_005cbe06(iVar7 + 0x38,local_44);
      if (iVar5 == 0) {
        if (iVar7 != 0) {
          FUN_005b2390();
          iVar7 = *(int *)(iVar7 + 0x108);
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
            *(undefined4 *)(iVar7 + 0x18) = 1;
            *(undefined4 *)(iVar7 + 0x1c) = 0;
            *(undefined4 *)(iVar7 + 0x20) = 0;
            *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_2 + 0x60));
  }
  if ((DAT_0075e024 != (int *)0x0) && (local_5c[0] < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)))
  {
    (**(code **)(*DAT_0075e020 + 0x10))(*(undefined4 *)(local_5c[0] * 0x208 + 0xc + DAT_007691b0));
    iVar7 = *(int *)(local_5c[0] * 0x208 + 0xc + DAT_007691b0);
    if (iVar7 != -1) {
      if ((local_5c[0] < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
         (*(int *)(DAT_007691b0 + local_5c[0] * 0x208) == -1)) {
        if ((DAT_0075e020[6] - DAT_0075e020[5] >> 2 != 0) && (*(int *)DAT_0075e020[5] != -1)) {
          uVar6 = 0;
          if (DAT_0075e024[8] != 0) {
            piVar4 = DAT_0075e024 + 9;
            do {
              if (*piVar4 == *(int *)DAT_0075e020[5]) {
                if ((DAT_0075e024 + uVar6 * 8 + 9 != (int *)0x0) &&
                   ((DAT_0075e024 + uVar6 * 8 + 9)[2] != 0)) {
                  FUN_0059c000("voice%d",1);
                  iVar7 = FUN_005a9910(local_44);
                  piVar4 = DAT_0075e020;
                  if (iVar7 != 0) {
                    *(undefined4 *)(iVar7 + 0x58) = 0;
                    if (piVar4[6] - piVar4[5] >> 2 == 0) {
                      iVar7 = (**(code **)(*DAT_0075e024 + 0x20))(0xffffffff);
                    }
                    else {
                      iVar7 = (**(code **)(*DAT_0075e024 + 0x20))(*(undefined4 *)piVar4[5]);
                    }
LAB_0046f6e5:
                    if (iVar7 == 0) {
                      FUN_005b2d70();
                    }
                    else {
                      FUN_005b2d70();
                    }
                  }
                }
                break;
              }
              uVar6 = uVar6 + 1;
              piVar4 = piVar4 + 8;
            } while (uVar6 < (uint)DAT_0075e024[8]);
          }
        }
      }
      else {
        FUN_0059c000("voice%d",1);
        if (((char)local_44[0] != '\0') &&
           (piVar4 = *(int **)(param_2 + 0x5c), piVar4 != *(int **)(param_2 + 0x60))) {
          do {
            iVar5 = *piVar4;
            iVar8 = FUN_005cbe06(iVar5 + 0x38,local_44);
            if (iVar8 == 0) {
              if (iVar5 != 0) {
                *(undefined4 *)(iVar5 + 0x58) = 0;
                iVar8 = FUN_0055be40(iVar7);
                if (iVar8 == 0) {
                  iVar8 = FUN_0055b6d0(iVar7);
                  if ((iVar8 != 0) && (*(int *)(iVar8 + 4) != 0)) {
                    iVar7 = (**(code **)(*DAT_0075e024 + 0x2c))(iVar7);
                    goto LAB_0046f6e5;
                  }
                  *(undefined4 *)(iVar5 + 0x58) = 1;
                }
                else {
                  iVar7 = *(int *)(iVar5 + 0xb4);
                  *(int **)(iVar5 + 0xb4) = DAT_00727d68;
                  piVar4 = DAT_00727d68;
                  if (DAT_00727d68 != (int *)0x0) {
                    iVar5 = *(int *)(*DAT_00727d68 + 4);
                    EnterCriticalSection(DAT_0079d2b0);
                    piVar4 = (int *)((int)piVar4 + iVar5 + 4);
                    *piVar4 = *piVar4 + 1;
                    LeaveCriticalSection(DAT_0079d2b0);
                  }
                  if (iVar7 != 0) {
                    thunk_FUN_00419ca3();
                  }
                }
              }
              break;
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != *(int **)(param_2 + 0x60));
        }
      }
    }
  }
  uVar9 = FUN_00409465();
  return uVar9;
LAB_0046f290:
  if (*piVar4 != iVar2) goto code_r0x0046f294;
  if (DAT_007691a0 + uVar6 * 3 != (int *)0x0) {
    uVar6 = (uint)(DAT_007691a0[uVar6 * 3] == 0);
LAB_0046f317:
    if ((uVar6 != 0) && ((iVar8 == iVar5 || (*(int *)(DAT_007691b0 + 4) == 0)))) {
      *(undefined4 *)(iVar7 + 0x58) = 0;
      goto LAB_0046f2a9;
    }
  }
  goto LAB_0046f29e;
code_r0x0046f294:
  uVar6 = uVar6 + 1;
  piVar4 = piVar4 + 3;
  if ((uint)(iVar11 - iVar3) <= uVar6) goto LAB_0046f29e;
  goto LAB_0046f290;
LAB_0046f29e:
  *(undefined4 *)(iVar7 + 0x58) = 1;
  goto LAB_0046f2a9;
}

