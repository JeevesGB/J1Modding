// FUN_00464860 at 00464860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00464860(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 in_stack_ffffff90;
  int aiStack_30 [4];
  int aiStack_20 [4];
  int iStack_10;
  
  iVar2 = param_2;
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    if (0.0 < *(float *)(param_1 + 0x60)) {
      *(float *)(param_1 + 0x60) =
           *(float *)(param_1 + 0x60) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      if (*(int *)(param_1 + 0x1c) != 0) {
LAB_00464b32:
        FUN_00464680();
        return 1;
      }
      if (DAT_0075dd18 != 0) {
        if (_DAT_0075dd1c <= 0.0) {
          if (DAT_0075dd20 != (code *)0x0) {
            (*DAT_0075dd20)();
          }
          DAT_0075dd18 = 0;
        }
        else {
          _DAT_0075dd1c = _DAT_0075dd1c - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
        }
      }
      iVar4 = (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 8))(&DAT_00766fb8);
      if (*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(*(int *)(param_2 + 0x40) + 0x108);
      }
      _DAT_00727af0 = iVar4;
      *(int *)(param_1 + 0x34) = iVar7;
      if (*(int *)(param_1 + 0x14) == 0) {
        if (*(int *)(param_1 + 0x10) == -1) {
          if (iVar7 != *(int *)(param_1 + 0x50)) {
            if (iVar4 != 3) {
              if ((DAT_00766fe0 != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
                *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x28) = 0;
                FUN_00464680();
                *(undefined4 *)(param_1 + 0x2c) = 0;
                *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
                return 1;
              }
              if ((DAT_00767054 < DAT_00767050) && (*(int *)(param_1 + 0x30) != 0)) {
                *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x28) = 0;
                FUN_00464680();
                *(undefined4 *)(param_1 + 0x30) = 0;
                *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
              }
              else if (DAT_00766fdc == 0) {
                if (DAT_00766fe4 != 0) {
                  *(undefined4 *)(param_1 + 0x28) = 0;
                }
                *(undefined4 *)(param_1 + 0x14) = 1;
                return 1;
              }
            }
            param_2 = 0;
            do {
              if ((&DAT_00766fd4)[param_2] != 0) {
                iVar4 = (&DAT_006eca00)[param_2];
                if (iVar4 == 1) {
                  switch(param_2) {
                  case 4:
                    FUN_00409510();
                    *(undefined4 *)(param_1 + 0x30) = 0;
                    FUN_00461210(aiStack_30);
                    FUN_00461210(aiStack_30);
                    FUN_00429880(DAT_007647b0);
                    FUN_00429e20();
                    FUN_005a7f40(0);
                    _DAT_00766fb8 = 0xffffffff;
                    _DAT_00766fc4 = 0;
                    DAT_00766fbc = 0xffffffff;
                    _DAT_00766fc8 = 0;
                    _DAT_00767040 = 0xffffffff;
                    _DAT_00766fc0 = 1;
                    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    if (aiStack_30[0] != 0) {
                      FUN_0059ade0();
                    }
                    break;
                  default:
                    /* WARNING: Subroutine does not return */
                    __break();
                  case 9:
                    iVar4 = FUN_005a9910(&DAT_006f0e38);
                    if (iVar4 != 0) {
                      *(undefined4 *)(iVar4 + 0x58) = 0;
                    }
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 1;
                    break;
                  case 10:
                    if (*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x34)) {
                      FUN_00409510();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x40) = uVar6;
                    }
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 1;
                    break;
                  case 0xc:
                    (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x10))(0);
                    (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x28))(1);
                    _DAT_00766fb8 = 0xffffffff;
                    _DAT_00766fc4 = 0;
                    _DAT_00766fc0 = 0;
                    DAT_00766fbc = 0xffffffff;
                    _DAT_00766fc8 = 0;
                    _DAT_00767040 = 0xffffffff;
                    if (DAT_0075dd14 != 0) {
                      FUN_00409510();
                      FUN_005a7f40(0);
                    }
                    iVar4 = FUN_005a9910(&DAT_006f0e38);
                    if (iVar4 != 0) {
                      *(undefined4 *)(iVar4 + 0x58) = 1;
                    }
                    *(undefined4 *)(param_1 + 0x60) = 0xbf800000;
                    *(undefined4 *)(param_1 + 0x20) = 1;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    break;
                  case 0xd:
                    if (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x34)) {
                      *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x48) = 1;
                    }
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    break;
                  case 0x10:
                    if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x4c)) {
                      FUN_00409510();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x4c) = uVar6;
                      _DAT_00766fb8 = 0xffffffff;
                      _DAT_00766fc4 = 0;
                      _DAT_00766fc0 = 0;
                      DAT_00766fbc = 0xffffffff;
                      _DAT_00766fc8 = 0;
                      _DAT_00767040 = 0xffffffff;
                    }
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    break;
                  case 0x11:
                    if (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x34)) {
                      FUN_00409510();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x40) = uVar6;
                      _DAT_00766fb8 = 0xffffffff;
                      _DAT_00766fc4 = 0;
                      DAT_00766fbc = 0xffffffff;
                      _DAT_00766fc8 = 0;
                      _DAT_00767040 = 0xffffffff;
                      _DAT_00766fc0 = 1;
                      FUN_00464680();
                    }
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    break;
                  case 0x13:
                    FUN_00409510();
                    FUN_005a7f40(0);
                    _DAT_00766fb8 = 0xffffffff;
                    _DAT_00766fc4 = 0;
                    DAT_00766fbc = 0xffffffff;
                    _DAT_00766fc8 = 0;
                    _DAT_00767040 = 0xffffffff;
                    _DAT_00766fc0 = 1;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
                    *(undefined4 *)(param_1 + 0x14) = 1;
                  }
                }
                else if (iVar4 == 2) {
                  if (param_2 == 6) {
                    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
                    *(undefined4 *)(param_1 + 0x2c) = 0;
                    if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x34)) {
                      FUN_00409510();
                      FUN_00461210(aiStack_20);
                      FUN_00429e20();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x38) = uVar6;
                      *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                      if (aiStack_20[0] != 0) {
                        FUN_0059ade0();
                      }
                    }
                  }
                  else {
                    if (param_2 == 7) {
                      piVar5 = (int *)(**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 0x14))();
                      iVar4 = (**(code **)(*piVar5 + 0xc))();
                      if (iVar4 == 0) {
                        DAT_00766fbc = 1;
                        goto LAB_00465107;
                      }
                    }
                    if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x34)) {
                      FUN_00409510();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x38) = uVar6;
                      *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    }
                  }
                }
                else if (((iVar4 == 0) && (param_2 != 1)) && (param_2 != 3)) {
                  if (*(uint *)(param_1 + 0x5c) < 0xf) {
                    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) + 1;
                  }
                  else if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x34)) {
                    FUN_00409510();
                    FUN_00429e20();
                    uVar6 = FUN_005a7f40(0);
                    *(undefined4 *)(param_1 + 0x44) = uVar6;
                    *(undefined4 *)(param_1 + 0x5c) = 0;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
                    if (iStack_10 != 0) {
                      FUN_0059ade0();
                    }
                  }
                }
              }
LAB_00465107:
              param_2 = param_2 + 1;
            } while (param_2 < 0x18);
          }
        }
        else {
          if (*(int *)(param_1 + 0x10) != 0) {
            *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x28) = 0;
            goto LAB_00464b32;
          }
          *(undefined4 *)(param_1 + 0x14) = 1;
          if (*(int *)(param_1 + 0xc) == 0) {
            *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
            return 1;
          }
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0xc);
        if (iVar2 == -1) {
          if (iVar7 != *(int *)(param_1 + 0x38)) {
            FUN_004094b0();
            FUN_00409510();
                    /* WARNING: Subroutine does not return */
            FUN_004093f0();
          }
        }
        else {
          if (iVar2 == 1) {
            (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x28))(0);
            *(undefined4 *)(param_1 + 0x20) = 1;
            FUN_00409510();
            FUN_005a7f40(0,in_stack_ffffff90);
            return 1;
          }
          FUN_00464680();
          if ((*(int *)(param_1 + 0x28) != 0) && (DAT_0076704c == 0)) {
            FUN_004094b0();
            FUN_00429880(DAT_00764d70);
            FUN_00429e20();
            uVar6 = FUN_005a7f40(0);
            *(undefined4 *)(param_1 + 0x50) = uVar6;
            *(int *)(param_1 + 0xc) = -1;
            if (aiStack_30[0] != 0) {
              FUN_0059ade0();
              return 1;
            }
          }
        }
      }
    }
    else if (*(float *)(param_1 + 0x60) < 0.0 != (*(float *)(param_1 + 0x60) == 0.0)) {
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar3 = "autosave";
        *(undefined4 *)(iVar2 + 0xbc) = 6;
        do {
          cVar1 = *pcVar3;
          pcVar3[iVar2 + -0x6ee92c] = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
      *(undefined4 *)(param_1 + 0x24) = 1;
      return 1;
    }
  }
  uVar6 = FUN_00419cb9();
  return uVar6;
}

