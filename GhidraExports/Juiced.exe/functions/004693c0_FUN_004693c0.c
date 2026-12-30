// FUN_004693c0 at 004693c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004693c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int unaff_retaddr;
  uint uVar7;
  undefined4 uStack_18;
  int iStack_14;
  
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
  iVar2 = *(int *)(param_2 + 0x40);
  if (*(int *)(iVar2 + 0x44) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x108);
  }
  if ((iVar5 == *(int *)(param_1 + 0x18)) || (iVar5 == *(int *)(param_1 + 0x24))) {
    *(undefined4 *)(iVar2 + 0x110) = 1;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar2 = FUN_005a9910(&DAT_006efad8);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x178) = (uint)(iVar5 == 0);
    }
    if (0.0 < *(float *)(param_1 + 0x48)) {
      *(float *)(param_1 + 0x48) =
           *(float *)(param_1 + 0x48) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
    }
    if (*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x3c)) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        FUN_005a9aa0(param_2,"INFO_",1);
      }
      else {
        FUN_005a9950(param_2,"INFO_",1);
      }
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
    }
    iVar2 = (**(code **)(**(int **)(SUB_0075dc74 + 0xa0) + 8))(&DAT_00766fb8);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x14) != 0) {
        if (iVar5 == *(int *)(param_1 + 0x18)) {
          *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
        }
        iVar2 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar2 + 0xbc) == 0) {
          pcVar3 = "loading";
          *(undefined4 *)(iVar2 + 0xbc) = 1;
          do {
            cVar1 = *pcVar3;
            pcVar3[iVar2 + -0x6edc3c] = cVar1;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
        }
        *(undefined4 *)(param_1 + 0x34) = 1;
        return 1;
      }
      _DAT_00766fb8 = 0;
    }
    uVar7 = 0;
    do {
      if ((&DAT_00766fd4)[uVar7] == 0) goto switchD_00469535_caseD_1;
      iVar2 = (&DAT_006eca60)[uVar7];
      if (iVar2 != 1) {
        if (iVar2 == 0) {
          if (uVar7 == 1) {
            *(undefined4 *)(param_1 + 0x38) = 0;
          }
          if ((*(int *)(param_1 + 0x10) == 0) && (uVar7 != 1)) {
            iVar2 = FUN_005a9910(&DAT_006ee37c);
            if (iVar2 != 0) {
              FUN_005aeb60();
              iVar5 = unaff_retaddr;
            }
            *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
            *(undefined4 *)(param_1 + 0x10) = 1;
          }
          if (uVar7 == 2) {
            if ((iVar5 != *(int *)(param_1 + 0x28)) && (*(int *)(param_1 + 0x38) == 0)) {
              FUN_00409510();
              uVar4 = FUN_005a7f40(0);
              *(undefined4 *)(param_1 + 0x28) = uVar4;
              *(undefined4 *)(param_1 + 0x38) = 1;
              iVar5 = unaff_retaddr;
            }
            *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
            if (iVar5 == *(int *)(param_1 + 0x1c)) {
              *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
            }
            *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
          }
          *(undefined4 *)(param_1 + 0x30) = 1;
        }
        else if (((iVar2 == 2) && (uVar7 == 0x14)) && (iVar5 != *(int *)(param_1 + 0x20))) {
          *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
          iVar2 = FUN_005a9910(&DAT_006ee37c);
          if (iVar2 != 0) {
            iVar2 = FUN_005af7a0();
            FUN_00409510();
            FUN_00429880(*(undefined4 *)(iVar2 + 4));
            thunk_FUN_0105f990(0x3f);
            FUN_00429e20();
            uVar4 = FUN_005a7f40(0);
            *(undefined4 *)(param_1 + 0x20) = uVar4;
            iVar5 = unaff_retaddr;
            if (iStack_14 != 0) {
              FUN_0059ade0();
            }
          }
        }
        goto switchD_00469535_caseD_1;
      }
      switch(uVar7) {
      case 0:
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 1;
        if (iVar5 != *(int *)(param_1 + 0x1c)) {
          FUN_00409510();
          uVar4 = FUN_005a7f40(0);
          *(undefined4 *)(param_1 + 0x1c) = uVar4;
          *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
LAB_0046962f:
          *(undefined4 *)(param_1 + 0x2c) = 1;
          iVar5 = unaff_retaddr;
        }
        goto LAB_00469636;
      case 4:
        _DAT_00766fc0 = 1;
        break;
      case 5:
        if (iVar5 == *(int *)(param_1 + 0x1c)) {
          if (0.0 < *(float *)(param_1 + 0x48)) {
            return 1;
          }
          *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
          *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x3c) = 1;
        *(undefined4 *)(param_1 + 0x30) = 1;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        break;
      case 8:
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 1;
        if (iVar5 != *(int *)(param_1 + 0x18)) {
          FUN_00409510();
          uVar4 = FUN_005a7f40(0);
          *(undefined4 *)(param_1 + 0x18) = uVar4;
          goto LAB_0046962f;
        }
LAB_00469636:
        _DAT_00766fc0 = 0;
        break;
      case 0xb:
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x30) = 1;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        _DAT_00766fc0 = 1;
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
        break;
      case 0xe:
        if (iVar5 == *(int *)(param_1 + 0x1c)) {
          if (0.0 < *(float *)(param_1 + 0x48)) {
            return 1;
          }
          *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
        }
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 1;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        if (*(int *)(param_1 + 0x10) != 0) {
          uStack_18 = 0;
          iVar2 = (**(code **)(**(int **)(SUB_0075dc74 + 0xa0) + 4))(&uStack_18);
          if (iVar2 != 0) {
            FUN_00468e50(param_1,param_2,uStack_18);
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0x44) = 999999;
          }
        }
        break;
      case 0xf:
      case 0x12:
        FUN_00409510();
        FUN_005a7f40(0);
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 1;
        _DAT_00766fc0 = 1;
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
        FUN_00469230();
        *(undefined4 *)(param_1 + 0x4c) = 0x3f000000;
        iVar5 = unaff_retaddr;
        break;
      case 0x15:
        if (iVar5 == *(int *)(param_1 + 0x24)) {
          *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
          *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
        }
        iVar2 = FUN_005a9910(&DAT_006ee37c);
        if (iVar2 != 0) {
          FUN_005aeb60();
        }
        piVar6 = *(int **)(param_2 + 0x5c);
        if (piVar6 != *(int **)(param_2 + 0x60)) {
          do {
            iVar2 = *piVar6;
            iVar5 = FUN_005ca650(iVar2 + 0x38,&DAT_006f1a34);
            if (iVar5 != 0) {
              *(undefined4 *)(iVar2 + 0x58) = 1;
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != *(int **)(param_2 + 0x60));
        }
        FUN_00429e20();
        FUN_005a7f40(0);
        *(undefined4 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        iVar5 = unaff_retaddr;
        break;
      case 0x16:
        FUN_00409510();
        FUN_005a7f40(0);
        iVar2 = FUN_005a9910(&DAT_006ee37c);
        if (iVar2 != 0) {
          FUN_005aeb60();
        }
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(param_1 + 0x4c) = 0x3f000000;
        iVar5 = unaff_retaddr;
        break;
      case 0x17:
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 1;
        if (iVar5 != *(int *)(param_1 + 0x24)) {
          FUN_00409510();
          uVar4 = FUN_005a7f40(0);
          *(undefined4 *)(param_1 + 0x24) = uVar4;
          *(undefined4 *)(param_1 + 0x2c) = 1;
          iVar5 = unaff_retaddr;
        }
      }
switchD_00469535_caseD_1:
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x18);
    if (-1 < *(int *)(param_1 + 0x44)) {
      uVar4 = FUN_0041d1b9();
      return uVar4;
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      *(undefined4 *)(param_1 + 0x3c) = 1;
    }
    iVar2 = *(int *)(param_2 + 0x88);
    if (iVar2 == 5) {
      if ((((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x2c) == 0)) && (iVar5 == 0)) &&
         ((iVar2 = FUN_005a9910(&DAT_006ee37c), iVar2 != 0 && (iVar2 = FUN_005af7a0(), iVar2 != 0)))
         ) {
        _DAT_00767040 = FUN_00424210(*(undefined4 *)(iVar2 + 0x24));
        _DAT_00766fc0 = 1;
LAB_00469b0b:
        FUN_005a86c0("CLICK",0x3f800000);
        return 1;
      }
    }
    else if (iVar2 == 6) {
      if (((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x2c) == 0)) &&
         ((iVar5 == 0 &&
          ((iVar2 = FUN_005a9910(&DAT_006ee37c), iVar2 != 0 && (iVar2 = FUN_005af7a0(), iVar2 != 0))
          )))) {
        _DAT_00767040 = FUN_00424210(*(undefined4 *)(iVar2 + 0x24));
        _DAT_00766fc8 = 1;
        goto LAB_00469b0b;
      }
    }
    else if (((iVar2 == 0xc) && (*(int *)(param_1 + 0x2c) == 0)) && (iVar5 == 0)) {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar3 = "extras";
        *(undefined4 *)(iVar2 + 0xbc) = 1;
        do {
          cVar1 = *pcVar3;
          pcVar3[iVar2 + -0x6f1858] = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
  }
  else if (iVar5 != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    return 1;
  }
  return 1;
}

