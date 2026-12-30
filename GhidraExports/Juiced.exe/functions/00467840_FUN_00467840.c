// FUN_00467840 at 00467840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00467840(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int extraout_EDX;
  int unaff_EBX;
  undefined4 unaff_EDI;
  uint uVar7;
  
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
  if (*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x108);
  }
  *(undefined4 *)(param_1 + 0x44) = uVar5;
  iVar2 = FUN_005a9910(&DAT_006ee37c);
  iVar3 = FUN_005a9910("backmenu");
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x44) == 0) {
      *(undefined4 *)(iVar2 + 0x178) = 1;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x178) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0x178) = 0;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x178) = 0;
      }
    }
  }
  iVar2 = FUN_005a9910(&DAT_006ee37c);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x13c) == 0) {
      piVar6 = *(int **)(param_2 + 0x5c);
      if (piVar6 != *(int **)(param_2 + 0x60)) {
        do {
          iVar2 = *piVar6;
          iVar3 = FUN_005ca650(iVar2 + 0x38,&DAT_006f1a34);
          if (iVar3 != 0) {
            *(undefined4 *)(iVar2 + 0x58) = 1;
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 != *(int **)(param_2 + 0x60));
      }
      iVar2 = FUN_005a9910("SEL_TEXT");
      if (iVar2 != 0) {
        FUN_005b15a0();
      }
    }
    else {
      FUN_005a9aa0(param_2,&DAT_006f1a34,0);
      iVar2 = FUN_005a9910("SEL_TEXT");
      if (iVar2 != 0) {
        FUN_005b15a0();
      }
    }
  }
  if ((*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x38)) ||
     (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x40))) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 1;
  }
  iVar2 = *(int *)(param_2 + 0x40);
  if (((*(int *)(iVar2 + 0x44) != 0) || (*(int *)(iVar2 + 0x3c) != 0)) &&
     (iVar3 = FUN_005a9fa0(), iVar3 == 0)) {
    return 1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    if ((*(int *)(iVar2 + 0x44) != 0) && (*(int *)(iVar2 + 0x108) != 0)) {
      *(undefined4 *)(iVar2 + 0x48) = 1;
    }
    return 1;
  }
  if (0.0 < *(float *)(param_1 + 0x50)) {
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) - *(float *)(iVar2 + 0x104);
  }
  iVar2 = (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 8))(&DAT_00766fb8);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      if (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x44)) {
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      }
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        *(undefined4 *)(iVar2 + 0xbc) = 2;
        pcVar4 = "menu";
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6ee2bc] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      *(undefined4 *)(param_1 + 0x2c) = 1;
      return 1;
    }
    _DAT_00766fb8 = 0;
  }
  uVar7 = 0;
LAB_00467a50:
  if ((&DAT_00766fd4)[uVar7] == 0) goto code_r0x00467f77;
  iVar2 = (&DAT_006eca60)[uVar7];
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      if (uVar7 == 1) {
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      if ((*(int *)(param_1 + 0x18) == 0) && (uVar7 != 1)) {
        iVar2 = FUN_005a9910(&DAT_006ee37c);
        if (iVar2 != 0) {
          FUN_005aeb60();
          FUN_005aeea0(iVar2,&DAT_00760d30,0xbf800000,&DAT_006ee9a0,0,0xffffffff);
        }
        *(undefined4 *)(param_1 + 0x18) = 1;
        *(undefined4 *)(param_1 + 0x28) = 1;
      }
      if ((uVar7 == 2) || (uVar7 == 3)) {
        if (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x44)) {
          *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
          *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
        }
        if (((uVar7 == 2) && (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48))) &&
           (*(int *)(param_1 + 0x30) == 0)) {
          *(undefined4 *)(param_1 + 0x30) = 1;
          FUN_00409510();
          uVar5 = FUN_005a7f40(0);
          *(undefined4 *)(param_1 + 0x48) = uVar5;
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x28) = 1;
        uVar5 = FUN_00467f77(unaff_EDI);
        return uVar5;
      }
    }
    else if (((iVar2 == 2) && (uVar7 == 0x14)) &&
            ((*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x34) &&
             (iVar2 = FUN_005a9910(&DAT_006ee37c), iVar2 != 0)))) {
      iVar2 = FUN_005af7a0();
      FUN_00409510();
      FUN_00429880(*(undefined4 *)(iVar2 + 4));
      FUN_00461210(&stack0xffffffec);
      FUN_00429e20();
      uVar5 = FUN_005a7f40(0);
      *(undefined4 *)(param_1 + 0x34) = uVar5;
      if (unaff_EBX != 0) {
        FUN_0059ade0();
      }
      goto LAB_00467f72;
    }
    goto code_r0x00467f77;
  }
  switch(uVar7) {
  case 0:
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 1;
    _DAT_00766fc0 = 0;
    uVar5 = FUN_00467f77(unaff_EDI);
    return uVar5;
  default:
    goto code_r0x00467f77;
  case 4:
    _DAT_00766fc0 = 1;
    uVar5 = FUN_00467f77(unaff_EDI);
    return uVar5;
  case 5:
    if (*(float *)(param_1 + 0x50) < 0.0 != (*(float *)(param_1 + 0x50) == 0.0)) {
      if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x44)) {
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      }
      *(undefined4 *)(param_1 + 0x28) = 1;
      *(undefined4 *)(param_1 + 0x24) = 0;
      uVar5 = FUN_00467f77(unaff_EDI);
      return uVar5;
    }
    goto code_r0x00467f77;
  case 8:
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 1;
    _DAT_00766fc0 = 0;
    uVar5 = FUN_00467f77(unaff_EDI);
    return uVar5;
  case 0xb:
    FUN_00409510();
    FUN_005a7f40(0);
    iVar2 = SUB_0075dc74;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x24) = 0;
    _DAT_00766fc0 = 1;
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
    (**(code **)(**(int **)(iVar2 + 100) + 0x28))(1);
    if (*(int *)(SUB_0075dc74 + 0x48) != 0) {
      FUN_00408d20(*(int *)(SUB_0075dc74 + 0x48));
    }
    func_0x0046bc10(*(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54),0);
    iVar2 = SUB_0075dc74;
    if (*(int *)(*(int *)(SUB_0075dc74 + 0x38) + 8) != 0) {
      FUN_005a8850(*(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x58));
      iVar2 = extraout_EDX;
    }
    func_0x00463c30(*(undefined4 *)(*(int *)(iVar2 + 100) + 0x5c));
    break;
  case 0xe:
    if (*(float *)(param_1 + 0x50) < 0.0 != (*(float *)(param_1 + 0x50) == 0.0)) {
      if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x44)) {
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      }
      *(undefined4 *)(param_1 + 0x28) = 1;
      *(undefined4 *)(param_1 + 0x24) = 0;
      if ((*(int *)(param_1 + 0x18) != 0) &&
         (iVar2 = (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 4))(&stack0x00000000), iVar2 != 0))
      {
        FUN_00467480(param_1,param_2,0);
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(int *)(param_1 + 0x4c) = _DAT_00000004 - iRam00000000 >> 6;
        uVar5 = FUN_00467f77(unaff_EDI);
        return uVar5;
      }
    }
code_r0x00467f77:
    uVar7 = uVar7 + 1;
    if (0x17 < uVar7) goto code_r0x00467f86;
    goto LAB_00467a50;
  case 0xf:
  case 0x12:
    FUN_00409510();
    FUN_005a7f40(0);
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    _DAT_00766fc0 = 1;
    FUN_00467660();
    (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x28))(0);
    *(undefined4 *)(param_1 + 0x54) = 0x3f000000;
    break;
  case 0x15:
    iVar2 = FUN_005a9910(&DAT_006ee37c);
    if (iVar2 != 0) {
      FUN_005aeb60();
      FUN_005aeea0(iVar2,&DAT_00760d30,0xbf800000,&DAT_006ee9a0,0,0xffffffff);
      FUN_005af510(0);
    }
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
    FUN_00429e20();
    FUN_005a7f40(0);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    break;
  case 0x16:
    FUN_00409510();
    FUN_005a7f40(0);
    if (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x40)) {
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
    iVar2 = FUN_005a9910(&DAT_006ee37c);
    if (iVar2 != 0) {
      FUN_005aeb60();
      FUN_005aeea0(iVar2,&DAT_00760d30,0xbf800000,&DAT_006ee9a0,0,0xffffffff);
      FUN_005af510(0);
    }
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0x3f000000;
    break;
  case 0x17:
    if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x40)) {
      FUN_00409510();
      uVar5 = FUN_005a7f40(0);
      *(undefined4 *)(param_1 + 0x40) = uVar5;
      *(undefined4 *)(param_1 + 0x24) = 1;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 1;
    uVar5 = FUN_00467f77(unaff_EDI);
    return uVar5;
  }
LAB_00467f72:
  uVar5 = FUN_0040d0fa();
  return uVar5;
code_r0x00467f86:
  iVar2 = *(int *)(param_2 + 0x88);
  if (iVar2 == 5) {
    if (((*(int *)(param_1 + 0x28) == 0) || (*(int *)(param_1 + 0x24) != 0)) ||
       (*(int *)(param_1 + 0x44) != 0)) goto LAB_00468293;
    iVar2 = FUN_005a9910(&DAT_006ee37c);
    if (((iVar2 != 0) && (piVar6 = (int *)FUN_005af7a0(), piVar6 != (int *)0x0)) && (*piVar6 != 0))
    {
      if (0.0 <= (float)piVar6[9]) {
        _DAT_00767040 = FUN_00424210(piVar6[9]);
        _DAT_00766fc0 = 1;
      }
      else if (*(uint *)(param_1 + 0x4c) < 10) {
        _DAT_00766fc4 = 1;
        (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 0x18))();
        thunk_FUN_01057cb0();
        thunk_FUN_0105f9f0(1,FUN_00467440,1);
        thunk_FUN_01061a10();
        thunk_FUN_0106b870();
        thunk_FUN_0105ae70();
        FUN_005a86c0("CLICK",0x3f800000);
        iVar2 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar2 + 0xbc) == 0) {
          pcVar4 = "keyboard";
          *(undefined4 *)(iVar2 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar2 + -0x6f0bf8] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
        }
        **(undefined4 **)(SUB_0075dc74 + 0x7c) = 0;
      }
      else {
        FUN_00429e20();
        FUN_005a7f40(0);
      }
    }
  }
  else {
    if (iVar2 != 7) {
      if (((iVar2 == 0xc) && (*(int *)(param_1 + 0x24) == 0)) && (*(int *)(param_1 + 0x44) == 0)) {
        if (DAT_0075e020 != 0) {
          if (DAT_0075df64 != 0) {
            FUN_004e9ce0();
          }
          if (DAT_0075df5c != 0) {
            thunk_FUN_00420847(1);
          }
          if (DAT_0075df64 != 0) {
            FUN_004e1970();
          }
          if (DAT_0075e024 != 0) {
            FUN_004ee9e0();
          }
          if (DAT_0075e010 != 0) {
            FUN_004ec350();
          }
          if (DAT_0075e020 != 0) {
            FUN_004ee750();
          }
          if (DAT_0075e1cc != 0) {
            if (DAT_0075e734 != 0) {
              WSACleanup();
              DAT_0075e734 = 0;
            }
            DAT_0075e1cc = 0;
          }
        }
        FUN_005a86c0("CLICK",0x3f800000);
        iVar2 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar2 + 0xbc) == 0) {
          pcVar4 = "start";
          *(undefined4 *)(iVar2 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar2 + -0x6f11cc] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
        }
        *(undefined4 *)(param_1 + 0x2c) = 1;
      }
      goto LAB_00468293;
    }
    if (((((*(int *)(param_1 + 0x28) == 0) || (*(int *)(param_1 + 0x24) != 0)) ||
         (*(int *)(param_1 + 0x44) != 0)) ||
        ((iVar2 = FUN_005a9910(&DAT_006ee37c), iVar2 == 0 || (iVar2 = FUN_005af7a0(), iVar2 == 0))))
       || (*(float *)(iVar2 + 0x24) < 0.0)) goto LAB_00468293;
    _DAT_00767040 = FUN_00424210(*(undefined4 *)(iVar2 + 0x24));
    _DAT_00766fc8 = 1;
  }
  FUN_005a86c0("CLICK",0x3f800000);
LAB_00468293:
  iVar2 = FUN_005a9910(&DAT_006ee37c);
  if ((iVar2 != 0) && (iVar2 = FUN_005a9910("BackMenu"), iVar2 != 0)) {
    FUN_005af510(0);
  }
  return 1;
}

