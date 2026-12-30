// FUN_00467f77 at 00467f77

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00467f77(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  uint unaff_EDI;
  int in_stack_00000010;
  int *piStack00000024;
  
code_r0x00467f77:
  do {
    unaff_EDI = unaff_EDI + unaff_ESI;
    piStack00000024 = (int *)unaff_EDI;
    if (0x17 < unaff_EDI) {
      iVar4 = *(int *)(unaff_EBX + 0x88);
      if (iVar4 == 5) {
        if (((*(int *)(unaff_EBP + 0x28) == 0) || (*(int *)(unaff_EBP + 0x24) != 0)) ||
           (*(int *)(unaff_EBP + 0x44) != 0)) goto LAB_00468293;
        iVar4 = FUN_005a9910(&DAT_006ee37c);
        if (((iVar4 != 0) && (piVar5 = (int *)FUN_005af7a0(), piVar5 != (int *)0x0)) &&
           (*piVar5 != 0)) {
          if ((float)piVar5[9] < 0.0) {
            if (*(uint *)(unaff_EBP + 0x4c) < 10) {
              _DAT_00766fc4 = 1;
              (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 0x18))();
              thunk_FUN_01057cb0();
              thunk_FUN_0105f9f0(1,FUN_00467440,1);
              thunk_FUN_01061a10();
              thunk_FUN_0106b870();
              thunk_FUN_0105ae70();
              FUN_005a86c0("CLICK",0x3f800000);
              iVar4 = *(int *)(unaff_EBX + 0x40);
              if (*(int *)(iVar4 + 0xbc) == 0) {
                pcVar6 = "keyboard";
                *(undefined4 *)(iVar4 + 0xbc) = 1;
                do {
                  cVar1 = *pcVar6;
                  pcVar6[iVar4 + -0x6f0bf8] = cVar1;
                  pcVar6 = pcVar6 + 1;
                } while (cVar1 != '\0');
              }
              **(undefined4 **)(SUB_0075dc74 + 0x7c) = 0;
            }
            else {
              FUN_00429e20();
              FUN_005a7f40(0);
            }
          }
          else {
            _DAT_00767040 = FUN_00424210(piVar5[9]);
            _DAT_00766fc0 = 1;
          }
        }
      }
      else {
        if (iVar4 != 7) {
          if (((iVar4 == 0xc) && (*(int *)(unaff_EBP + 0x24) == 0)) &&
             (*(int *)(unaff_EBP + 0x44) == 0)) {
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
            iVar4 = *(int *)(unaff_EBX + 0x40);
            if (*(int *)(iVar4 + 0xbc) == 0) {
              pcVar6 = "start";
              *(undefined4 *)(iVar4 + 0xbc) = 1;
              do {
                cVar1 = *pcVar6;
                pcVar6[iVar4 + -0x6f11cc] = cVar1;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
            }
            *(undefined4 *)(unaff_EBP + 0x2c) = 1;
          }
          goto LAB_00468293;
        }
        if ((((*(int *)(unaff_EBP + 0x28) == 0) || (*(int *)(unaff_EBP + 0x24) != 0)) ||
            ((*(int *)(unaff_EBP + 0x44) != 0 ||
             ((iVar4 = FUN_005a9910(&DAT_006ee37c), iVar4 == 0 ||
              (iVar4 = FUN_005af7a0(), iVar4 == 0)))))) || (*(float *)(iVar4 + 0x24) < 0.0))
        goto LAB_00468293;
        _DAT_00767040 = FUN_00424210(*(undefined4 *)(iVar4 + 0x24));
        _DAT_00766fc8 = 1;
      }
      FUN_005a86c0("CLICK",0x3f800000);
LAB_00468293:
      iVar4 = FUN_005a9910(&DAT_006ee37c);
      if ((iVar4 != 0) && (iVar4 = FUN_005a9910("BackMenu"), iVar4 != 0)) {
        FUN_005af510(0);
      }
      return 1;
    }
  } while ((&DAT_00766fd4)[unaff_EDI] == 0);
  uVar2 = (&DAT_006eca60)[unaff_EDI];
  if (uVar2 != unaff_ESI) {
    if (uVar2 == 0) {
      if (unaff_EDI == unaff_ESI) {
        *(undefined4 *)(unaff_EBP + 0x30) = 0;
      }
      if ((*(int *)(unaff_EBP + 0x18) == 0) && (unaff_EDI != unaff_ESI)) {
        iVar4 = FUN_005a9910(&DAT_006ee37c);
        if (iVar4 != 0) {
          FUN_005aeb60();
          FUN_005aeea0(iVar4,&DAT_00760d30,0xbf800000,&DAT_006ee9a0,0,0xffffffff);
        }
        *(undefined4 *)(unaff_EBP + 0x18) = 1;
        *(undefined4 *)(unaff_EBP + 0x28) = 1;
        unaff_ESI = 1;
      }
      if ((unaff_EDI == 2) || (unaff_EDI == 3)) {
        if (*(int *)(unaff_EBP + 0x38) == *(int *)(unaff_EBP + 0x44)) {
          *(uint *)(*(int *)(unaff_EBX + 0x40) + 0x48) = unaff_ESI;
          *(undefined4 *)(*(int *)(unaff_EBX + 0x40) + 0x110) = 0;
        }
        if (((unaff_EDI == 2) && (*(int *)(unaff_EBP + 0x44) != *(int *)(unaff_EBP + 0x48))) &&
           (*(int *)(unaff_EBP + 0x30) == 0)) {
          *(undefined4 *)(unaff_EBP + 0x30) = 1;
          FUN_00409510();
          uVar3 = FUN_005a7f40(0);
          *(undefined4 *)(unaff_EBP + 0x48) = uVar3;
          unaff_ESI = 1;
        }
        *(undefined4 *)(unaff_EBP + 0x24) = 0;
        *(uint *)(unaff_EBP + 0x28) = unaff_ESI;
        uVar3 = FUN_00467f77();
        return uVar3;
      }
    }
    else if ((((uVar2 == 2) && (unaff_EDI == 0x14)) &&
             (*(int *)(unaff_EBP + 0x44) != *(int *)(unaff_EBP + 0x34))) &&
            (iVar4 = FUN_005a9910(&DAT_006ee37c), iVar4 != 0)) {
      iVar4 = FUN_005af7a0();
      FUN_00409510();
      FUN_00429880(*(undefined4 *)(iVar4 + 4));
      FUN_00461210(&stack0x00000010);
      FUN_00429e20();
      uVar3 = FUN_005a7f40(0);
      *(undefined4 *)(unaff_EBP + 0x34) = uVar3;
      if (in_stack_00000010 != 0) {
        FUN_0059ade0();
      }
      goto LAB_00467f72;
    }
    goto code_r0x00467f77;
  }
  switch(unaff_EDI) {
  case 0:
    goto LAB_00467b35;
  default:
    goto code_r0x00467f77;
  case 4:
    _DAT_00766fc0 = unaff_ESI;
    uVar3 = FUN_00467f77();
    return uVar3;
  case 5:
    if (*(float *)(unaff_EBP + 0x50) < 0.0 != (*(float *)(unaff_EBP + 0x50) == 0.0)) {
      if (*(int *)(unaff_EBP + 0x3c) == *(int *)(unaff_EBP + 0x44)) {
        *(uint *)(*(int *)(unaff_EBX + 0x40) + 0x48) = unaff_ESI;
      }
      *(uint *)(unaff_EBP + 0x28) = unaff_ESI;
      *(undefined4 *)(unaff_EBP + 0x24) = 0;
      uVar3 = FUN_00467f77();
      return uVar3;
    }
    goto code_r0x00467f77;
  case 8:
    *(uint *)(*(int *)(unaff_EBX + 0x40) + 0x110) = unaff_ESI;
    _DAT_00766fc0 = 0;
    uVar3 = FUN_00467f77();
    return uVar3;
  case 0xb:
    FUN_00409510();
    FUN_005a7f40(0);
    iVar4 = SUB_0075dc74;
    *(undefined4 *)(unaff_EBP + 0x1c) = 1;
    *(undefined4 *)(unaff_EBP + 0x28) = 1;
    *(undefined4 *)(unaff_EBP + 0x24) = 0;
    _DAT_00766fc0 = 1;
    *(undefined4 *)(*(int *)(unaff_EBX + 0x40) + 0x110) = 0;
    (**(code **)(**(int **)(iVar4 + 100) + 0x28))(1);
    if (*(int *)(SUB_0075dc74 + 0x48) != 0) {
      FUN_00408d20(*(int *)(SUB_0075dc74 + 0x48));
    }
    func_0x0046bc10(*(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54),0);
    iVar4 = SUB_0075dc74;
    if (*(int *)(*(int *)(SUB_0075dc74 + 0x38) + 8) != 0) {
      FUN_005a8850(*(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x58));
      iVar4 = extraout_EDX;
    }
    func_0x00463c30(*(undefined4 *)(*(int *)(iVar4 + 100) + 0x5c));
    break;
  case 0xe:
    if (*(float *)(unaff_EBP + 0x50) < 0.0 != (*(float *)(unaff_EBP + 0x50) == 0.0)) {
      if (*(int *)(unaff_EBP + 0x3c) == *(int *)(unaff_EBP + 0x44)) {
        *(uint *)(*(int *)(unaff_EBX + 0x40) + 0x48) = unaff_ESI;
      }
      *(uint *)(unaff_EBP + 0x28) = unaff_ESI;
      *(undefined4 *)(unaff_EBP + 0x24) = 0;
      if (*(int *)(unaff_EBP + 0x18) != 0) {
        piStack00000024 = (int *)0x0;
        iVar4 = (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 4))(&stack0x00000024);
        if (iVar4 != 0) {
          FUN_00467480(unaff_EBP,unaff_EBX,piStack00000024);
          *(undefined4 *)(unaff_EBP + 0x18) = 0;
          *(int *)(unaff_EBP + 0x4c) = piStack00000024[1] - *piStack00000024 >> 6;
          uVar3 = FUN_00467f77();
          return uVar3;
        }
      }
    }
    goto code_r0x00467f77;
  case 0xf:
  case 0x12:
    FUN_00409510();
    FUN_005a7f40(0);
    *(undefined4 *)(*(int *)(unaff_EBX + 0x40) + 0x110) = 0;
    *(undefined4 *)(unaff_EBP + 0x28) = 1;
    *(undefined4 *)(unaff_EBP + 0x1c) = 0;
    *(undefined4 *)(unaff_EBP + 0x24) = 0;
    _DAT_00766fc0 = 1;
    FUN_00467660();
    (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x28))(0);
    *(undefined4 *)(unaff_EBP + 0x54) = 0x3f000000;
    break;
  case 0x15:
    iVar4 = FUN_005a9910(&DAT_006ee37c);
    if (iVar4 != 0) {
      FUN_005aeb60();
      FUN_005aeea0(iVar4,&DAT_00760d30,0xbf800000,&DAT_006ee9a0,0,0xffffffff);
      FUN_005af510(0);
    }
    *(undefined4 *)(*(int *)(unaff_EBX + 0x40) + 0x110) = 0;
    FUN_00429e20();
    FUN_005a7f40(0);
    *(undefined4 *)(unaff_EBP + 0x24) = 0;
    *(undefined4 *)(unaff_EBP + 0x18) = 1;
    break;
  case 0x16:
    FUN_00409510();
    FUN_005a7f40(0);
    if (*(int *)(unaff_EBP + 0x44) == *(int *)(unaff_EBP + 0x40)) {
      *(undefined4 *)(*(int *)(unaff_EBX + 0x40) + 0x48) = 1;
    }
    *(undefined4 *)(*(int *)(unaff_EBX + 0x40) + 0x110) = 0;
    iVar4 = FUN_005a9910(&DAT_006ee37c);
    if (iVar4 != 0) {
      FUN_005aeb60();
      FUN_005aeea0(iVar4,&DAT_00760d30,0xbf800000,&DAT_006ee9a0,0,0xffffffff);
      FUN_005af510(0);
    }
    *(undefined4 *)(unaff_EBP + 0x18) = 1;
    *(undefined4 *)(unaff_EBP + 0x24) = 0;
    *(undefined4 *)(unaff_EBP + 0x54) = 0x3f000000;
    break;
  case 0x17:
    if (*(int *)(unaff_EBP + 0x44) != *(int *)(unaff_EBP + 0x40)) {
      FUN_00409510();
      uVar3 = FUN_005a7f40(0);
      *(undefined4 *)(unaff_EBP + 0x40) = uVar3;
      *(undefined4 *)(unaff_EBP + 0x24) = 1;
      unaff_ESI = 1;
    }
    *(uint *)(*(int *)(unaff_EBX + 0x40) + 0x110) = unaff_ESI;
    uVar3 = FUN_00467f77();
    return uVar3;
  }
LAB_00467f72:
  uVar3 = FUN_0040d0fa();
  return uVar3;
LAB_00467b35:
  *(uint *)(*(int *)(unaff_EBX + 0x40) + 0x110) = unaff_ESI;
  _DAT_00766fc0 = 0;
  uVar3 = FUN_00467f77();
  return uVar3;
}

