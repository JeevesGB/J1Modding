// FUN_0044df30 at 0044df30

undefined4 __thiscall FUN_0044df30(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  float fStack_4;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar4 = "closedown";
      *(undefined4 *)(iVar5 + 0xbc) = 2;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar5 + -0x6f0878] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    return 1;
  }
  iVar5 = FUN_005a9910("BACKGROUND");
  uVar11 = *(undefined4 *)(iVar5 + 0x10);
  FUN_0042e4f0(*(undefined4 *)(param_1 + 0xc));
  iVar5 = SUB_0075dc74;
  if (((0.95 < *(float *)(param_1 + 0xc)) && (*(int *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x828) != 0))
     && (*(int *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x820) == 2)) {
    FUN_00426b60();
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    *(undefined4 *)(iVar5 + 0xbc) = 2;
    pcVar4 = "restart_replay";
    do {
      cVar1 = *pcVar4;
      pcVar4[iVar5 + -0x6f085c] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    return 1;
  }
  fVar3 = *(float *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x34) /
          *(float *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x50);
  if ((1.0 <= fVar3) || (fVar3 == 1.0)) {
    FUN_00426b60();
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    *(undefined4 *)(iVar5 + 0xbc) = 2;
    pcVar4 = "restart_replay";
    do {
      cVar1 = *pcVar4;
      pcVar4[iVar5 + -0x6f085c] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    return 1;
  }
  FUN_00434c70(uVar11);
  if (**(int **)(iVar5 + 0x6c) == 4) {
    fVar3 = *(float *)(*(int *)(iVar5 + 0x9c) + 0x34) / *(float *)(*(int *)(iVar5 + 0x9c) + 0x50);
    if (((fVar3 < 1.0) && (fVar3 <= 0.8)) &&
       (iVar5 = (**(code **)(**(int **)(iVar5 + 0x18) + 8))(), iVar5 == 0)) {
      return 1;
    }
    FUN_0058fc10();
    iVar5 = *(int *)(SUB_0075dc74 + 4);
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    thunk_FUN_00418a58();
    *(undefined4 *)(param_1 + 0x2c) = 1;
    return 1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_005a9910("RP_MENU");
    iVar5 = FUN_005af7a0();
    iVar5 = iVar5 + 0x28;
    iVar6 = FUN_005cbe06(iVar5,&DAT_006f090c);
    if (((((iVar6 == 0) || (iVar6 = FUN_005cbe06(iVar5,"next_car"), iVar6 == 0)) ||
         (iVar6 = FUN_005cbe06(iVar5,&PTR_DAT_006f08fc), iVar6 == 0)) ||
        ((iVar6 = FUN_005cbe06(iVar5,&DAT_006f08f4), iVar6 == 0 ||
         (iVar6 = FUN_005cbe06(iVar5,&DAT_006f08ec), iVar6 == 0)))) ||
       ((iVar6 = FUN_005cbe06(iVar5,&DAT_006f08e4), iVar6 == 0 ||
        ((iVar6 = FUN_005cbe06(iVar5,&DAT_006f08e0), iVar6 == 0 ||
         (iVar5 = FUN_005cbe06(iVar5,"eject"), iVar5 == 0)))))) {
      FUN_005b15a0();
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    thunk_FUN_01057430(param_1);
  }
  else {
    thunk_FUN_01066bc0(param_1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    if ((*(int *)(param_1 + 0x20) == 1) &&
       (iVar5 = *(int *)(param_2 + 0x40), *(int *)(iVar5 + 0xbc) == 0)) {
      pcVar4 = "savereplay";
      *(undefined4 *)(iVar5 + 0xbc) = 5;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar5 + -0x6f080c] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    *(undefined4 *)(param_1 + 0x2c) = 1;
    return 1;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 0x20) == 1) {
      *(undefined4 *)(param_1 + 0x2c) = 1;
      return 1;
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      thunk_FUN_00418a58();
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  fVar10 = (float10)FUN_00427070();
  *(float *)(param_1 + 0x10) = (float)fVar10;
  iVar5 = FUN_005a9910("RP_METER");
  if (iVar5 != 0) {
    uVar11 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar5 + 0xf0) = uVar11;
    *(undefined4 *)(iVar5 + 0xec) = uVar11;
  }
  iVar6 = SUB_0075dc74;
  iVar5 = *(int *)(SUB_0075dc74 + 0x9c);
  if ((*(int *)(*(int *)(param_2 + 0x40) + 0x34) != 0) && (iVar7 = thunk_FUN_01066680(), iVar7 == 0)
     ) {
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0x820) = 2;
  }
  if (1.0 <= *(float *)(iVar5 + 0x30)) {
    if (1.0 < *(float *)(iVar5 + 0x30)) {
      fStack_4 = 1.5;
      goto LAB_0044e34f;
    }
    fStack_4 = 1.0;
    if (DAT_0075e840 != 0) {
      (**(code **)(**(int **)(*(int *)(iVar6 + 0x50) + 0x1c) + 0x20))(0);
      iVar6 = SUB_0075dc74;
    }
  }
  else {
    fStack_4 = 0.5;
LAB_0044e34f:
    if (DAT_0075e840 != 0) {
      (**(code **)(**(int **)(*(int *)(iVar6 + 0x50) + 0x1c) + 0x20))(1);
      iVar6 = SUB_0075dc74;
    }
  }
  iVar7 = thunk_FUN_01066680();
  if (iVar7 == 0) {
    if ((fStack_4 == 1.0) && (DAT_0075e840 != 0)) {
      uVar11 = 0;
      goto LAB_0044e3d8;
    }
  }
  else if (DAT_0075e840 != 0) {
    uVar11 = 1;
LAB_0044e3d8:
    (**(code **)(**(int **)(*(int *)(iVar6 + 0x50) + 0x1c) + 0x20))(uVar11);
  }
  iVar6 = thunk_FUN_01066680();
  if (iVar6 == 0) {
    if (1.0 <= *(float *)(iVar5 + 0x30)) {
      if (*(int *)(iVar5 + 0x7c) == 0) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x1c) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 3;
  }
  iVar6 = FUN_005a9910("RP_INFO");
  if (iVar6 != 0) {
    FUN_005b15a0();
  }
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) && (*(int *)(iVar5 + 0x7c) == 0)) {
    cVar1 = *(char *)(iVar5 + 0xcb4);
    cVar2 = *(char *)(iVar5 + 0xcb5);
    *(undefined1 *)(iVar5 + 0xcb4) = 0;
    *(undefined1 *)(iVar5 + 0xcb5) = 0;
    if ((cVar1 != '\0') && (cVar1 != '\x0f')) {
      FUN_00458ad0();
    }
    if (cVar2 != '\0') {
      FUN_00458ad0();
    }
  }
  if (*(float *)(param_1 + 0x40) <= 0.0) {
    if (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x44)) {
      FUN_005b15a0();
      thunk_FUN_010666a0();
      *(undefined4 *)(param_1 + 0x40) = 0x40000000;
      FUN_005a86c0("WARNING",0x3f800000);
    }
  }
  else {
    fVar3 = *(float *)(param_1 + 0x40) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
    *(float *)(param_1 + 0x40) = fVar3;
    if (fVar3 < 0.0 != (fVar3 == 0.0)) {
      FUN_005b1520();
    }
  }
  iVar6 = *(int *)(param_2 + 0x88);
  if (iVar6 == 0) {
    if (*(float *)(param_1 + 0x14) < 0.0 == (*(float *)(param_1 + 0x14) == 0.0)) {
      *(float *)(param_1 + 0x14) =
           *(float *)(param_1 + 0x14) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0x40a00000;
    if (iVar6 == 6) {
      if ((1 < *(uint *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x54)) &&
         (iVar6 = thunk_FUN_01066680(), iVar6 == 0)) {
        FUN_005a86c0("CLICK",0x3f800000);
        thunk_FUN_0105b490(1);
        thunk_FUN_01065450();
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0;
      if (iVar6 == 5) {
        if ((*(int *)(param_1 + 0x34) == 0) && (iVar6 = FUN_005a9fa0(), iVar6 != 0)) {
          FUN_005a9910("RP_MENU");
          iVar6 = FUN_005af7a0();
          iVar7 = *(int *)(SUB_0075dc74 + 0x9c);
          iVar6 = iVar6 + 0x28;
          iVar8 = FUN_005cbe06(iVar6,&DAT_006f08ec);
          if (iVar8 == 0) {
            FUN_005a86c0("CLICK",0x3f800000);
          }
          else {
            iVar8 = FUN_005cbe06(iVar6,&PTR_DAT_006f08fc);
            if (iVar8 == 0) {
              FUN_005a86c0("CLICK",0x3f800000);
              iVar6 = *(int *)(param_2 + 0x40);
              if (*(int *)(iVar6 + 0xbc) == 0) {
                pcVar4 = "restart_replay";
                *(undefined4 *)(iVar6 + 0xbc) = 2;
                do {
                  cVar1 = *pcVar4;
                  pcVar4[iVar6 + -0x6f085c] = cVar1;
                  pcVar4 = pcVar4 + 1;
                } while (cVar1 != '\0');
              }
              goto LAB_0044e617;
            }
            iVar8 = FUN_005cbe06(iVar6,&DAT_006f08e4);
            if (iVar8 != 0) {
              iVar7 = FUN_005cbe06(iVar6,&DAT_006f08f4);
              if (iVar7 == 0) {
                FUN_005a86c0("CLICK",0x3f800000);
                FUN_00426b60();
                FUN_00426dd0();
              }
              else {
                iVar7 = FUN_005cbe06(iVar6,&DAT_006f08e0);
                if (iVar7 == 0) {
                  FUN_005a86c0("CLICK",0x3f800000);
                  FUN_00426b60();
                  FUN_00426cd0(0x40000000);
                  if (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x44)) {
                    do {
                      thunk_FUN_010666a0();
                    } while (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x44));
                  }
                }
                else {
                  iVar7 = FUN_005cbe06(iVar6,"eject");
                  if (iVar7 == 0) {
                    FUN_0044de10(param_1,param_2);
                  }
                  else {
                    iVar7 = FUN_005cbe06(iVar6,"next_car");
                    if (iVar7 == 0) {
                      iVar6 = thunk_FUN_01066680();
                      if (iVar6 == 0) {
                        FUN_005a86c0("CLICK",0x3f800000);
                        iVar6 = *(int *)(SUB_0075dc74 + 0x34);
                        thunk_FUN_01062450();
                        if (1 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58)) {
                          thunk_FUN_01062450();
                        }
                        if ((*(int *)(*(int *)(*(int *)**(undefined4 **)(iVar6 + 0xc) + 0xc) + 0x18)
                             == 5) &&
                           (FUN_00408670(0x461c3c00),
                           1 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58))) {
                          FUN_00408670(0x461c3c00);
                        }
                      }
                    }
                    else {
                      iVar6 = FUN_005cbe06(iVar6,&DAT_006f090c);
                      if (iVar6 == 0) {
                        FUN_005a86c0("CLICK",0x3f800000);
                        iVar6 = thunk_FUN_01066680();
                        if (iVar6 == 0) {
                          *(undefined4 *)(param_1 + 0x30) = 1;
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0044e617;
            }
            FUN_005a86c0("CLICK",0x3f800000);
            iVar6 = thunk_FUN_01066680();
            if (iVar6 == 0) {
              *(undefined4 *)(iVar7 + 0x7c) = 0;
              *(undefined4 *)(iVar7 + 0x30) = 0x3f800000;
              *(undefined4 *)(iVar7 + 0x820) = 2;
              goto LAB_0044e617;
            }
          }
          FUN_00426b60();
          goto LAB_0044e617;
        }
      }
      else if (iVar6 == 0xc) {
        FUN_0044de10(param_1,param_2);
        goto LAB_0044e617;
      }
    }
  }
  FUN_005a9910("RP_MENU");
  iVar6 = FUN_005af7a0();
  if ((iVar6 != *(int *)(param_1 + 0x18)) && (*(int *)(iVar5 + 0x7c) != 0)) {
    FUN_00426b60();
  }
  *(int *)(param_1 + 0x18) = iVar6;
LAB_0044e617:
  iVar6 = thunk_FUN_01066680();
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_005a9aa0(param_2,"RP_NEXT_",0);
      FUN_005a9aa0(param_2,"RP_SEL_",0);
    }
  }
  else {
    piVar9 = *(int **)(param_2 + 0x5c);
    if (piVar9 != *(int **)(param_2 + 0x60)) {
      do {
        iVar6 = *piVar9;
        iVar7 = FUN_005ca650(iVar6 + 0x38,"RP_NEXT_");
        if (iVar7 != 0) {
          *(undefined4 *)(iVar6 + 0x58) = 1;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(param_2 + 0x60));
    }
    iVar6 = FUN_005a9910("RP_MENU");
    if (((iVar6 != 0) && (*(uint *)(iVar6 + 0x13c) < 2)) &&
       (piVar9 = *(int **)(param_2 + 0x5c), piVar9 != *(int **)(param_2 + 0x60))) {
      do {
        iVar6 = *piVar9;
        iVar7 = FUN_005ca650(iVar6 + 0x38,"RP_SEL_");
        if (iVar7 != 0) {
          *(undefined4 *)(iVar6 + 0x58) = 1;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(param_2 + 0x60));
    }
  }
  if ((*(uint *)(iVar5 + 0x54) < 2) &&
     (piVar9 = *(int **)(param_2 + 0x5c), piVar9 != *(int **)(param_2 + 0x60))) {
    do {
      iVar5 = *piVar9;
      iVar6 = FUN_005ca650(iVar5 + 0x38,"RP_NEXT_");
      if (iVar6 != 0) {
        *(undefined4 *)(iVar5 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  return 1;
}

