// FUN_00465ca0 at 00465ca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00465ca0(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int aiStack_40 [4];
  int aiStack_30 [4];
  int iStack_20;
  int iStack_10;
  
  iVar2 = param_2;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar5 = "savehighscores";
        *(undefined4 *)(iVar2 + 0xbc) = 6;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar2 + -0x6f13d0] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
LAB_00465dac:
      thunk_FUN_0041d3f6();
      return 1;
    }
    if (*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x108);
    }
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    _DAT_00727af0 = (**(code **)(**(int **)(SUB_0075dc74 + 0xa4) + 4))(&DAT_00766fb8);
    if (*(int *)(param_1 + 0x18) == 0) {
      param_2 = 0;
      do {
        if ((&DAT_00766fd4)[param_2] != 0) {
          iVar6 = (&DAT_006eca00)[param_2];
          if (iVar6 == 1) {
            switch(param_2) {
            case 4:
              FUN_00409510();
              FUN_00461210(aiStack_40);
              puVar4 = (undefined4 *)FUN_004665b0(DAT_00767050);
              FUN_00429880(*puVar4);
              if (iStack_10 != 0) {
                FUN_0059ade0();
              }
              FUN_00461210(aiStack_40);
              FUN_00461210(aiStack_40);
              FUN_00429880(DAT_007647d0);
              FUN_00429e20();
              FUN_005a7f40(0);
              _DAT_00766fb8 = 0xffffffff;
              _DAT_00766fc4 = 0;
              DAT_00766fbc = 0xffffffff;
              _DAT_00766fc8 = 0;
              _DAT_00767040 = 0xffffffff;
              _DAT_00766fc0 = 1;
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
              iVar6 = aiStack_40[0];
LAB_004660a6:
              if (iVar6 != 0) {
                FUN_0059ade0();
              }
              break;
            case 9:
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 1;
              break;
            case 10:
              if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x20)) {
                FUN_00409510();
                uVar3 = FUN_005a7f40(0);
                *(undefined4 *)(param_1 + 0x2c) = uVar3;
              }
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 1;
              break;
            case 0xc:
              *(undefined4 *)(param_1 + 0x10) = 1;
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
              break;
            case 0xd:
              if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x20)) {
                *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x48) = 1;
              }
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
              break;
            case 0x10:
              if (*(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x28)) {
                FUN_00409510();
                uVar3 = FUN_005a7f40(0);
                *(undefined4 *)(param_1 + 0x28) = uVar3;
                _DAT_00766fb8 = 0xffffffff;
                _DAT_00766fc4 = 0;
                _DAT_00766fc0 = 0;
                DAT_00766fbc = 0xffffffff;
                _DAT_00766fc8 = 0;
                _DAT_00767040 = 0xffffffff;
              }
              *(undefined4 *)(param_1 + 0x18) = 1;
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
              break;
            case 0x11:
              if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x20)) {
                FUN_00409510();
                uVar3 = FUN_005a7f40(0);
                *(undefined4 *)(param_1 + 0x2c) = uVar3;
                thunk_FUN_0041d3f6();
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
          else if (iVar6 == 2) {
            if (param_2 == 6) {
              if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) {
                FUN_00409510();
                FUN_00461210(aiStack_30);
                FUN_00429e20();
                uVar3 = FUN_005a7f40(0);
                *(undefined4 *)(param_1 + 0x34) = uVar3;
                if (aiStack_30[0] != 0) {
                  FUN_0059ade0();
                }
              }
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
            }
            else if (param_2 == 7) {
              if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) {
                FUN_00429e20();
                uVar3 = FUN_005a7f40(0);
                *(undefined4 *)(param_1 + 0x34) = uVar3;
              }
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
            }
          }
          else if ((((iVar6 == 0) && (param_2 != 1)) && (param_2 != 3)) &&
                  (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x20))) {
            if (0xe < *(uint *)(param_1 + 0x44)) {
              FUN_00409510();
              FUN_00429e20();
              uVar3 = FUN_005a7f40(0);
              *(undefined4 *)(param_1 + 0x38) = uVar3;
              *(undefined4 *)(param_1 + 0x44) = 0;
              *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x110) = 0;
              iVar6 = iStack_20;
              goto LAB_004660a6;
            }
            *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) + 1;
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < 0x18);
    }
    else {
      if (*(int *)(param_1 + 0x4c) != -1) {
        if (*(int *)(param_1 + 0x4c) == 1) {
          *(undefined4 *)(param_1 + 0x10) = 1;
          return 1;
        }
        goto LAB_00465dac;
      }
      if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) {
        FUN_00429e20();
        uVar3 = FUN_005a7f40(0);
        *(undefined4 *)(param_1 + 0x34) = uVar3;
        return 1;
      }
    }
  }
  return 1;
}

