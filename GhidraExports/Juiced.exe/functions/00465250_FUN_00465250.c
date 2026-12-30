// FUN_00465250 at 00465250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00465250(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int aiStack_40 [4];
  int aiStack_30 [4];
  int iStack_20;
  int iStack_10;
  
  iVar2 = param_2;
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(int *)(param_1 + 0x24) == 0) {
      if (*(int *)(param_1 + 0x20) == 0) {
        if (*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x108);
        }
        *(undefined4 *)(param_1 + 0x30) = uVar6;
        _DAT_00727af0 = (**(code **)(**(int **)(SUB_0075dc74 + 0xa0) + 8))(&DAT_00766fb8);
        if (*(int *)(param_1 + 0x18) == 0) {
          if (*(int *)(param_1 + 0x14) == -1) {
            if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x50)) {
              return 1;
            }
            if ((_DAT_00727af0 != 3) && (DAT_00766fdc == 0)) {
              *(undefined4 *)(param_1 + 0x18) = 1;
              return 1;
            }
            param_2 = 0;
            do {
              if ((&DAT_00766fd4)[param_2] != 0) {
                iVar3 = (&DAT_006eca00)[param_2];
                if (iVar3 == 1) {
                  switch(param_2) {
                  case 4:
                    FUN_00409510();
                    FUN_00461210(aiStack_40);
                    puVar5 = (undefined4 *)FUN_004665b0(DAT_00767050);
                    FUN_00429880(*puVar5);
                    if (iStack_10 != 0) {
                      FUN_0059ade0();
                    }
                    FUN_00461210(aiStack_40);
                    FUN_00461210(aiStack_40);
                    FUN_00429880(DAT_007647c0);
                    if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x30)) {
                      FUN_00429e20();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x44) = uVar6;
                      _DAT_00766fb8 = 0xffffffff;
                      _DAT_00766fc4 = 0;
                      _DAT_00766fc0 = 0;
                      DAT_00766fbc = 0xffffffff;
                      _DAT_00766fc8 = 0;
                      _DAT_00767040 = 0xffffffff;
                    }
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    if (aiStack_40[0] != 0) {
                      FUN_0059ade0();
                    }
                    break;
                  default:
                    /* WARNING: Subroutine does not return */
                    __break();
                  case 9:
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 1;
                    break;
                  case 10:
                    if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x30)) {
                      FUN_00409510();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x3c) = uVar6;
                    }
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 1;
                    break;
                  case 0xc:
                    FUN_00409510();
                    FUN_005a7f40(0);
                    *(undefined4 *)(param_1 + 0x24) = 1;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    break;
                  case 0xd:
                    if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x30)) {
                      *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x48) = 1;
                    }
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    break;
                  case 0x10:
                    if (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x48)) {
                      FUN_00409510();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x48) = uVar6;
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
                    if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x30)) {
                      FUN_00409510();
                      uVar6 = FUN_005a7f40(0);
                      *(undefined4 *)(param_1 + 0x3c) = uVar6;
                      _DAT_00766fb8 = 0xffffffff;
                      _DAT_00766fc4 = 0;
                      DAT_00766fbc = 0xffffffff;
                      _DAT_00766fc8 = 0;
                      _DAT_00767040 = 0xffffffff;
                      _DAT_00766fc0 = 1;
                      *(undefined4 *)(param_1 + 0x18) = 1;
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
                    *(undefined4 *)(param_1 + 0x18) = 1;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                  }
                }
                else if (iVar3 == 2) {
                  if (param_2 != 6) {
                    _DAT_00766fb8 = 0xffffffff;
                    _DAT_00766fc4 = 0;
                    _DAT_00766fc0 = 0;
                    DAT_00766fbc = 0xffffffff;
                    _DAT_00766fc8 = 0;
                    _DAT_00767040 = 0xffffffff;
                    (**(code **)(**(int **)(SUB_0075dc74 + 0xa0) + 0xc))();
                    _DAT_00766fb8 = 1;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    return 1;
                  }
                  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x30)) {
                    FUN_00409510();
                    FUN_00461210(aiStack_30);
                    FUN_00429e20();
                    uVar6 = FUN_005a7f40(0);
                    *(undefined4 *)(param_1 + 0x34) = uVar6;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    if (aiStack_30[0] != 0) {
                      FUN_0059ade0();
                    }
                  }
                }
                else if (((iVar3 == 0) && (param_2 != 1)) && (param_2 != 3)) {
                  if (*(uint *)(param_1 + 0x58) < 0xf) {
                    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) + 1;
                  }
                  else if (*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x30)) {
                    FUN_00409510();
                    FUN_00429e20();
                    uVar6 = FUN_005a7f40(0);
                    *(undefined4 *)(param_1 + 0x40) = uVar6;
                    *(undefined4 *)(param_1 + 0x58) = 0;
                    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
                    if (iStack_20 != 0) {
                      FUN_0059ade0();
                    }
                  }
                }
              }
              param_2 = param_2 + 1;
            } while (param_2 < 0x18);
            return 1;
          }
          if (*(int *)(param_1 + 0x14) == 0) {
            *(undefined4 *)(param_1 + 0x24) = 1;
            return 1;
          }
          *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
        else {
          if (*(int *)(param_1 + 0xc) == -1) {
            FUN_00429e20();
            FUN_005a7f40(0);
            *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
            return 1;
          }
          if (*(int *)(param_1 + 0xc) == 0) {
            *(undefined4 *)(param_1 + 0x24) = 1;
            return 1;
          }
        }
      }
      FUN_00465160();
      return 1;
    }
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar4 = "savereplay";
      *(undefined4 *)(iVar2 + 0xbc) = 6;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar2 + -0x6f080c] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    iVar2 = SUB_0075dc74;
    *(undefined4 *)(param_1 + 0x28) = 1;
    (**(code **)(**(int **)(iVar2 + 0xa0) + 0xc))();
  }
  return 1;
}

