// FUN_0046fda0 at 0046fda0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0046fda0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iStack_6c;
  int iStack_54;
  char local_44 [64];
  int local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  piVar9 = (int *)(SUB_0075dc74 + 0x84);
  *(undefined4 *)(param_1 + 0x80c) = 0xffffffff;
  uVar11 = 0;
  do {
    uVar1 = uVar11 + 1;
    FUN_0059c000("CAR3D%d",uVar1);
    if ((local_44[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar4 = *piVar10;
        iVar3 = FUN_005cbe06(iVar4 + 0x38,local_44);
        if (iVar3 == 0) goto LAB_0046fe35;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar4 = 0;
LAB_0046fe35:
    *(int *)(param_1 + 0x774 + uVar11 * 4) = iVar4;
    FUN_0059c000("READY%d",uVar1);
    if ((local_44[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar4 = *piVar10;
        iVar3 = FUN_005cbe06(iVar4 + 0x38,local_44);
        iStack_6c = iVar4;
        if (iVar3 == 0) goto LAB_0046fe8e;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar4 = 0;
LAB_0046fe8e:
    *(int *)(param_1 + 0x744 + uVar11 * 4) = iVar4;
    FUN_0059c000("NOTREADY%d",uVar1);
    if ((local_44[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar4 = *piVar10;
        iVar3 = FUN_005cbe06(iVar4 + 0x38,local_44);
        iStack_6c = iVar4;
        if (iVar3 == 0) goto LAB_0046fee9;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar4 = 0;
LAB_0046fee9:
    *(int *)(param_1 + 0x75c + uVar11 * 4) = iVar4;
    FUN_0059c000("NAME%d",uVar1);
    if ((local_44[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar4 = *piVar10;
        iVar3 = FUN_005cbe06(iVar4 + 0x38,local_44);
        iStack_6c = iVar4;
        if (iVar3 == 0) goto LAB_0046ff3e;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar4 = 0;
LAB_0046ff3e:
    *(int *)(param_1 + 0x78c + uVar11 * 4) = iVar4;
    FUN_0059c000("CARNAME%d",uVar1);
    if ((local_44[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar4 = *piVar10;
        iVar3 = FUN_005cbe06(iVar4 + 0x38,local_44);
        iStack_6c = iVar4;
        if (iVar3 == 0) goto LAB_0046ff99;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar4 = 0;
LAB_0046ff99:
    *(int *)(param_1 + 0x7a4 + uVar11 * 4) = iVar4;
    FUN_0059c000("CARFADE%d",uVar1);
    if ((local_44[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar4 = *piVar10;
        iVar3 = FUN_005cbe06(iVar4 + 0x38,local_44);
        iStack_6c = iVar4;
        if (iVar3 == 0) goto LAB_0046ffee;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar4 = 0;
LAB_0046ffee:
    *(int *)(param_1 + 0x7bc + uVar11 * 4) = iVar4;
    *(undefined4 *)(*(int *)(param_1 + 0x744 + uVar11 * 4) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x75c + uVar11 * 4) + 0x58) = 0;
    iVar4 = *(int *)(param_1 + 0x78c + uVar11 * 4);
    if ((iVar4 != 0) && (*(undefined2 **)(iVar4 + 0x10c) != *(undefined2 **)(iVar4 + 0x110))) {
      **(undefined2 **)(iVar4 + 0x10c) = 0;
      *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0x10c);
    }
    FUN_0059c000("VOICE%d",uVar1);
    if ((local_44[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iStack_6c = *piVar10;
        iVar4 = FUN_005cbe06(iStack_6c + 0x38,local_44);
        if (iVar4 == 0) {
          if (iStack_6c != 0) {
            *(undefined4 *)(iStack_6c + 0x58) = 1;
          }
          break;
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    puVar5 = (undefined4 *)FUN_0059af90();
    if (uVar11 == 0) {
      if (DAT_0075e73c != 0) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar4 = (**(code **)(*(int *)*puVar5 + 4))(0x50,8);
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (param_1 != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      else {
        uVar17 = 1;
        uVar16 = 0x3f800000;
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0;
        uVar6 = FUN_005a9910("CARLOGO");
        uVar6 = thunk_FUN_0106b570(*(undefined4 *)(param_1 + 0x774),*(undefined4 *)(param_1 + 0x7a4)
                                   ,uVar6,uVar13,uVar14,uVar15,uVar16,uVar17);
        *(undefined4 *)(param_1 + 0xc) = uVar6;
      }
    }
    else {
      if (DAT_0075e73c != 0) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar4 = (**(code **)(*(int *)*puVar5 + 4))(0x50,8);
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iStack_54 != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = thunk_FUN_0106b570(*(undefined4 *)(param_1 + 0x774 + uVar11 * 4),
                                   *(undefined4 *)(param_1 + 0x7a4 + uVar11 * 4),0,0,0,0,0x3f800000,
                                   1);
      }
      *(undefined4 *)(param_1 + 0xc + uVar11 * 4) = uVar6;
    }
    iVar4 = *(int *)(param_1 + 0xc + uVar11 * 4);
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0x43340000;
    *(undefined4 *)(iVar4 + 0x20) = 0xc3fa0000;
    iVar4 = *(int *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 0x138) = 0xc3fa0000;
    iVar3 = *(int *)(iVar4 + 200);
    *(undefined4 *)(iVar4 + 0x134) = 0x43340000;
    *(undefined4 *)(iVar4 + 0x130) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar4 + 0x134);
    *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar4 + 0x138);
    FUN_00534170();
    iVar4 = local_4;
    piVar10 = *(int **)(param_2 + 0x5c);
    if (piVar10 != *(int **)(param_2 + 0x60)) {
      do {
        iVar3 = *piVar10;
        iVar7 = FUN_005ca650(iVar3 + 0x38,&DAT_006f1bf4);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar3 + 0x58) = 1;
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(iVar4 + 0x60));
    }
    puVar5 = (undefined4 *)(iStack_6c + 0x48c + uVar11 * 0x74);
    for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar12 = DAT_0075e73c != 0;
    if (bVar12) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar5 + 4))(0x14,8);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar12) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = thunk_FUN_01062890();
    }
    *(undefined4 *)(iStack_6c + 0x7d4 + uVar11 * 4) = uVar6;
    uVar11 = uVar1;
  } while (uVar1 < 6);
  uVar11 = 0;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) != 0) {
    piVar10 = (int *)(param_1 + 0x804);
    do {
      *piVar10 = *(int *)((int)piVar10 + SUB_0075dc74 + (-0x7a0 - param_1)) + 0x40;
      iVar4 = piVar9[uVar11];
      if (*(int *)(iVar4 + (*(int *)(iVar4 + 0x780) + *(int *)(*piVar9 + 0x784) * 0x3c) * 4) == 0) {
        *(undefined4 *)(iVar4 + 0x780) = 0;
      }
      iVar4 = *(int *)(piVar9[uVar11] + 0x780);
      piVar10[-6] = iVar4;
      puVar5 = *(undefined4 **)*piVar10;
      puVar2 = (undefined4 *)((int *)*piVar10)[1];
      if (puVar5 != puVar2) {
        iVar3 = 0;
        do {
          if (**(int **)*puVar5 ==
              *(int *)(piVar9[uVar11] + (iVar4 + *(int *)(*piVar9 + 0x784) * 0x3c) * 4))
          goto LAB_004703bb;
          puVar5 = puVar5 + 1;
          iVar3 = iVar3 + 1;
        } while (puVar5 != puVar2);
      }
      iVar3 = 0;
LAB_004703bb:
      bVar12 = DAT_0075df64 != 0;
      piVar10[-4] = iVar3;
      if (((bVar12) && (DAT_0075df68 == 0)) && (DAT_00727d18 == 0)) {
        thunk_FUN_01067950();
      }
      thunk_FUN_0105d750();
      uVar11 = uVar11 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar11 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
  }
  piVar9 = *(int **)(param_2 + 0x5c);
  if (piVar9 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar9;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"location");
      if (iVar3 == 0) {
        if (iVar4 != 0) {
          thunk_FUN_010679c0();
          FUN_005b2390();
          iVar4 = *(int *)(iVar4 + 0x108);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
            *(undefined4 *)(iVar4 + 0x18) = 1;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            *(undefined4 *)(iVar4 + 0x20) = 0;
            *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  piVar9 = *(int **)(param_2 + 0x5c);
  if (piVar9 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar9;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"route");
      if (iVar3 == 0) {
        if (iVar4 != 0) {
          iVar3 = DAT_0075e02c + 1;
          if (DAT_0075e02c == DAT_007181d4) {
            DAT_0075e02c = iVar3;
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (DAT_0075e02c == DAT_007181d4) {
            DAT_0075e02c = iVar3;
                    /* WARNING: Subroutine does not return */
            __break();
          }
          DAT_0075e02c = iVar3;
          puVar8 = (undefined2 *)FUN_004eea60(0x10);
          *puVar8 = 0;
          iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006f0b68);
          if ((iVar3 != 0) || (iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006f0b60), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_004093f0();
          }
          iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006eff80);
          if (iVar3 == 0) {
            iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006eff7c);
            if (iVar3 == 0) {
              iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006eff78);
              if (iVar3 == 0) {
                iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006ef518);
                if (iVar3 != 0) {
                  FUN_0040abc0();
                }
              }
              else {
                FUN_0040abc0();
              }
            }
            else {
              FUN_0040abc0();
            }
          }
          else {
            FUN_0040abc0();
          }
          iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006f0b78);
          if ((iVar3 != 0) || (iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006f0b70), iVar3 != 0)) {
            FUN_0040abc0();
            FUN_0042e410();
          }
          FUN_005b2390();
          iVar4 = *(int *)(iVar4 + 0x108);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
            *(undefined4 *)(iVar4 + 0x18) = 1;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            *(undefined4 *)(iVar4 + 0x20) = 0;
            *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
          }
          if (puVar8 != (undefined2 *)0x0) {
            FUN_0059ade0();
          }
        }
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  piVar9 = *(int **)(param_2 + 0x5c);
  if (piVar9 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar9;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,&DAT_006f1bd8);
      if (iVar3 == 0) {
        if (iVar4 != 0) {
          iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006f0b68);
          if ((iVar3 == 0) && (iVar3 = FUN_005ca650(&DAT_0075dfa0,&DAT_006f0b60), iVar3 == 0)) {
            FUN_0059c000(&DAT_006ee9c4,DAT_0075dfc0);
          }
          else {
            FUN_0059c000(&DAT_006ef510);
          }
          FUN_0049a580();
          iVar4 = *(int *)(iVar4 + 0x108);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
            *(undefined4 *)(iVar4 + 0x18) = 1;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            *(undefined4 *)(iVar4 + 0x20) = 0;
            *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  piVar9 = *(int **)(param_2 + 0x5c);
  if (piVar9 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar9;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"Locked");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  piVar9 = *(int **)(param_2 + 0x5c);
  if (piVar9 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar9;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"Locked1");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  piVar9 = *(int **)(param_2 + 0x5c);
  if (piVar9 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar9;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"Locked2");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  piVar9 = *(int **)(param_2 + 0x5c);
  if (piVar9 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar9;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"COUNTDOWNBOX");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  return 1;
}

