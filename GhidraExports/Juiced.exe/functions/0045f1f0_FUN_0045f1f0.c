// FUN_0045f1f0 at 0045f1f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0045f1f0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined2 *puStack_34;
  undefined2 *puStack_30;
  
  iVar7 = SUB_0075dc74;
  uVar6 = *(undefined4 *)(param_2 + 0x88);
  iVar8 = *(int *)(SUB_0075dc74 + 0x84);
  if (*(int *)(param_1 + 0x54) != -1) {
    if (*(int *)(param_1 + 0x54) == 1) {
      FUN_0045a750(*(undefined4 *)(param_1 + 0x10),0,0);
      iVar7 = SUB_0075dc74;
    }
    else {
      if (*(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x52f0 +
                  *(int *)(iVar8 + (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x24) * 0x3c) * 4)
                  * 4) != 0) goto LAB_0045f63f;
      iVar3 = *(int *)(SUB_0075dc74 + 0x6c);
      if (*(int *)(iVar3 + 4) == 6) {
        *(undefined4 *)(iVar3 + 0x54) = 0;
        iVar3 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar4 = "instant_seltype";
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          do {
            cVar2 = *pcVar4;
            pcVar4[iVar3 + -0x6f0a04] = cVar2;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
        }
      }
      else {
        *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x84);
        iVar3 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar4 = "instant_seltype";
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          do {
            cVar2 = *pcVar4;
            pcVar4[iVar3 + -0x6f0a04] = cVar2;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
        }
      }
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x50) != -1) {
    if (*(int *)(param_1 + 0x50) == 1) {
      *(undefined4 *)(*(int *)(iVar7 + 100) + 0x50) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(*(int *)(iVar7 + 0x84) + 0x784) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(*(int *)(iVar7 + 0x84) + 0x780) = *(undefined4 *)(param_1 + 0x2c);
      thunk_FUN_010616f0();
      iVar8 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar8 + 0xbc) != 0) {
        return 1;
      }
      pcVar4 = "link_selcar";
      *(undefined4 *)(iVar8 + 0xbc) = 1;
      do {
        cVar2 = *pcVar4;
        pcVar4[iVar8 + -0x6f0a24] = cVar2;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      return 1;
    }
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1a0) = 0;
  iVar7 = *(int *)(iVar7 + 0x54);
  FUN_00459d90();
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0042e480(1.0 - *(float *)(*(int *)(param_1 + 0x10) + 0x4c));
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x40) != 0) {
    if (*(int *)(param_1 + 0x44) != 0) {
      return 1;
    }
    FUN_005a9aa0(param_2,"MODDING",1);
    *(undefined4 *)(param_1 + 0x44) = 1;
    return 1;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_005a9950(param_2,"MODDING",1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  FUN_004715d0();
  iVar5 = thunk_FUN_01057a90(8,1);
  iVar3 = SUB_0075dc74;
  if (iVar5 != 0) {
    return 1;
  }
  switch(uVar6) {
  case 1:
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    if (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0x10) >> 2 <= *(int *)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    goto LAB_0045f44a;
  case 2:
    piVar1 = (int *)(param_1 + 0x28);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(int *)(param_1 + 0x28) = (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0x10) >> 2) + -1;
    }
LAB_0045f44a:
    thunk_FUN_0105ba50();
    FUN_005a86c0("CLICK",0x3f800000);
    break;
  case 3:
    thunk_FUN_01057c70();
    goto LAB_0045f829;
  case 4:
    thunk_FUN_01067990();
LAB_0045f829:
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar8 + 0x780);
    uVar6 = thunk_FUN_0105de80();
    *(undefined4 *)(param_1 + 0x20) = uVar6;
    if (*(int *)(param_1 + 0x48) == 0) {
      thunk_FUN_01067950();
    }
    FUN_005a86c0("SELECT",0x3f800000);
    FUN_00459f30(*(undefined4 *)(param_1 + 0x10),*(int *)(SUB_0075dc74 + 100) + 0x40,
                 *(undefined4 *)(param_1 + 0x20),0x3f490fdb,0,1);
    thunk_FUN_01065bb0(param_1);
    break;
  case 5:
    if (DAT_0075df6c == 0) {
      uVar9 = thunk_FUN_010620e0();
      iVar8 = (int)((ulonglong)uVar9 >> 0x20);
      if ((((int)uVar9 == 0) || (*(int *)(param_1 + 0x48) == 0)) ||
         (*(int *)(extraout_ECX + 0x52f0 +
                  *(int *)(iVar8 + (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x24) * 0x3c) * 4)
                  * 4) != 0)) {
        if (*(int *)(extraout_ECX + 0x52f0 +
                    *(int *)(iVar8 + (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x24) * 0x3c) *
                                     4) * 4) != 0) {
LAB_0045f63f:
          FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
          return 1;
        }
        if (*(int *)(*(int *)(iVar3 + 0x6c) + 4) == 6) {
          FUN_005a86c0("CLICK",0x3f800000);
          *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x54) = 0;
          iVar8 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar8 + 0xbc) == 0) {
            pcVar4 = "instant_seltype";
            *(undefined4 *)(iVar8 + 0xbc) = 1;
            do {
              cVar2 = *pcVar4;
              pcVar4[iVar8 + -0x6f0a04] = cVar2;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
          }
        }
        else {
          FUN_005a86c0("CLICK",0x3f800000);
          *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x54) =
               *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x84);
          iVar8 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar8 + 0xbc) == 0) {
            pcVar4 = "instant_seltype";
            *(undefined4 *)(iVar8 + 0xbc) = 1;
            do {
              cVar2 = *pcVar4;
              pcVar4[iVar8 + -0x6f0a04] = cVar2;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
          }
        }
      }
      else {
        FUN_005a86c0("CLICK",0x3f800000);
        *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
        FUN_00429e20();
        FUN_005a7f40(1);
      }
    }
    else {
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x50) = *(undefined4 *)(param_1 + 0x20);
      iVar8 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar8 + 0xbc) == 0) {
        pcVar4 = "link_selcar";
        *(undefined4 *)(iVar8 + 0xbc) = 1;
        do {
          cVar2 = *pcVar4;
          pcVar4[iVar8 + -0x6f0a24] = cVar2;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
      }
    }
    break;
  case 6:
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_005a86c0("CLICK",0x3f800000);
      FUN_0045a750(*(undefined4 *)(param_1 + 0x10),0,0);
    }
    break;
  case 7:
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_005a86c0("CLICK",0x3f800000);
      FUN_0045a750(*(undefined4 *)(param_1 + 0x10),1,0);
    }
    break;
  case 8:
    if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x48) != 0)) {
      FUN_005a86c0("CLICK",0x3f800000);
      FUN_0045a750(*(undefined4 *)(param_1 + 0x10),0,1);
    }
    break;
  case 0xc:
    FUN_005a86c0("CLICK",0x3f800000);
    if (DAT_0075df6c == 0) {
      iVar8 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar8 + 0xbc) == 0) {
        pcVar4 = "instant_manu";
        *(undefined4 *)(iVar8 + 0xbc) = 1;
        do {
          cVar2 = *pcVar4;
          pcVar4[iVar8 + -0x6f0a14] = cVar2;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
      }
    }
    else {
      FUN_004094b0();
      if (puStack_34 != puStack_30) {
        *puStack_34 = 0;
      }
      FUN_0042e410();
      FUN_0040abc0();
      FUN_0042e410();
      FUN_00429e20();
      FUN_005a7f40(1);
      if (puStack_34 != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
    }
  }
  uVar6 = FUN_004202ae();
  return uVar6;
}

