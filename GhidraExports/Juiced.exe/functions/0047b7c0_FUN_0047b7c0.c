// FUN_0047b7c0 at 0047b7c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0047b7c0(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 uVar7;
  int *piVar8;
  bool bVar9;
  undefined4 in_stack_ffffff90;
  undefined4 in_stack_ffffff94;
  int in_stack_ffffff98;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iStack_8;
  
  if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xf4) != 0)) && (DAT_0075e020 != (int *)0x0))
  {
    FUN_004ee830();
  }
  if (*(int *)(SUB_0075dc74 + 0x3c) != 0) {
    DAT_0075de50 = 0;
  }
  iVar3 = FUN_005a9910("M_FRIEND_NAME");
  if (iVar3 != 0) {
    fVar2 = *(float *)(*(int *)(param_2 + 0x40) + 0x104) + *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = fVar2;
    if ((1.0 < fVar2) && (*(int *)(iVar3 + 0x14c) == 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      FUN_0047aa60(param_1,param_2);
      FUN_0047b0b0();
    }
    uVar7 = 0xffffffff;
    iVar4 = FUN_005af7a0();
    if (iVar4 != 0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24);
      (**(code **)(*DAT_0075e020 + 0x10))(uVar7);
    }
    iVar4 = (**(code **)(*DAT_0075e020 + 0x18))(*(undefined4 *)(param_1 + 0x14),uVar7);
    if ((iVar4 == 0) && ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) != 0)) {
      (**(code **)(*DAT_0075e020 + 0x14))(*(undefined4 *)(param_1 + 0x14));
      (**(code **)(*DAT_0075e020 + 0x10))(uVar7);
      *(undefined4 *)(param_1 + 0x14) = uVar7;
      FUN_0047b0b0();
    }
    (**(code **)(*DAT_0075e020 + 0x14))(uVar7);
    iVar4 = iVar3;
    if ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) == 0) {
      piVar8 = *(int **)(param_2 + 0x5c);
      if (piVar8 != *(int **)(param_2 + 0x60)) {
        do {
          iVar4 = *piVar8;
          iVar6 = FUN_005ca650(iVar4 + 0x38,&DAT_006f22ac);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar4 + 0x58) = 1;
          }
          piVar8 = piVar8 + 1;
          iVar4 = unaff_EBP;
        } while (piVar8 != *(int **)(param_2 + 0x60));
      }
    }
    else {
      FUN_005a9aa0(param_2,&DAT_006f22ac,0);
    }
    if ((uint)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2) < 2) {
      piVar8 = *(int **)(param_2 + 0x5c);
      if (piVar8 != *(int **)(param_2 + 0x60)) {
        do {
          iVar4 = *piVar8;
          iVar6 = FUN_005ca650(iVar4 + 0x38,"ARROW");
          if (iVar6 != 0) {
            *(undefined4 *)(iVar4 + 0x58) = 1;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(param_2 + 0x60));
      }
    }
    else {
      FUN_005a9aa0(param_2,"ARROW",0);
    }
    if (((DAT_0075df6c != 0) && (*(int *)(SUB_0075dc74 + 0x3c) == 0)) && (8 < DAT_0075df70)) {
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar5 = "loading";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar3 + -0x6edc3c] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
      return 1;
    }
    FUN_004715d0();
    uVar7 = (**(code **)(*DAT_0075df5c + 0x20))(*(undefined4 *)(unaff_ESI + 0x14));
    iVar4 = (**(code **)(*DAT_0075df5c + 0x54))(uVar7);
    if ((iVar4 == 0) || (iVar4 = (**(code **)(*DAT_0075df5c + 0x68))(uVar7), iVar4 == 0)) {
      piVar8 = *(int **)(param_2 + 0x5c);
      if (piVar8 != *(int **)(param_2 + 0x60)) {
        do {
          iVar4 = *piVar8;
          in_stack_ffffff98 = 0x47ba60;
          iVar6 = FUN_005cbe06(iVar4 + 0x38,"GAME_INFO_TEXT");
          if (iVar6 == 0) {
            *(undefined4 *)(iVar4 + 0x58) = 1;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(param_2 + 0x60));
      }
      piVar8 = *(int **)(param_2 + 0x5c);
      if (piVar8 != *(int **)(param_2 + 0x60)) {
        do {
          iVar4 = *piVar8;
          in_stack_ffffff98 = 0x47ba90;
          iVar6 = FUN_005cbe06(iVar4 + 0x38,"GAME_INFO_BUT");
          if (iVar6 == 0) {
            *(undefined4 *)(iVar4 + 0x58) = 1;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(param_2 + 0x60));
      }
    }
    else {
      FUN_005a9a30(param_2,"GAME_INFO_TEXT",0);
      in_stack_ffffff94 = 0x47ba46;
      in_stack_ffffff98 = param_2;
      FUN_005a9a30(param_2,"GAME_INFO_BUT",0);
    }
    uVar10 = 0x47bab2;
    (**(code **)(*DAT_0075df5c + 0xc))(uVar7);
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar4 = *(int *)(param_2 + 0x88);
      if (iVar4 == 5) {
        if (((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) != 0) &&
           (*(int *)(param_1 + 0x14) != -1)) {
          FUN_0055b510();
          thunk_FUN_0041a115();
          FUN_005a86c0("CLICK",0x3f800000);
          iVar3 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar3 + 0xbc) == 0) {
            pcVar5 = "online_friend_options";
            *(undefined4 *)(iVar3 + 0xbc) = 7;
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar3 + -0x6f1fb0] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
        }
      }
      else if (iVar4 == 0xc) {
        FUN_005a86c0("CLICK",0x3f800000);
        thunk_FUN_0041a115();
        if (DAT_0075df5c != (int *)0x0) {
          (**(code **)(*DAT_0075df5c + 0x24))();
        }
        if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
          if (DAT_0075de50 == 1) {
            iVar3 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar3 + 0xbc) == 0) {
              pcVar5 = "online_main";
              *(undefined4 *)(iVar3 + 0xbc) = 1;
              do {
                cVar1 = *pcVar5;
                pcVar5[iVar3 + -0x6f0414] = cVar1;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              DAT_0075de50 = 0;
              goto LAB_0047be81;
            }
          }
          else {
            if (*(int *)(DAT_0075df6c + 0xe4) != -1) {
              FUN_0046dcc0();
              DAT_0075de50 = 0;
              goto LAB_0047be81;
            }
            iVar3 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar3 + 0xbc) == 0) {
              pcVar5 = "online_main";
              *(undefined4 *)(iVar3 + 0xbc) = 1;
              do {
                cVar1 = *pcVar5;
                pcVar5[iVar3 + -0x6f0414] = cVar1;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
            }
          }
          DAT_0075de50 = 0;
        }
        else {
          iVar3 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar3 + 0xbc) == 0) {
            pcVar5 = "hud_pause";
            *(undefined4 *)(iVar3 + 0xbc) = 1;
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar3 + -0x6edfcc] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
        }
      }
      else if ((iVar4 == 6) &&
              ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) != 0)) {
        FUN_005a86c0("CLICK",0x3f800000);
        uVar7 = (**(code **)(*DAT_0075df5c + 0x20))(*(undefined4 *)(unaff_EBP + 0x14));
        iVar3 = (**(code **)(*DAT_0075df5c + 0x54))(uVar7);
        if ((iVar3 != 0) && (iVar3 = (**(code **)(*DAT_0075df5c + 0x68))(uVar7), iVar3 != 0)) {
          if (DAT_0075df64 == (int *)0x0) {
            DAT_0075de88 = 1;
            thunk_FUN_0105aa00();
          }
          else {
            DAT_0075de88 = 0;
          }
          FUN_004e43b0(uVar7);
          *(undefined4 *)(unaff_EBP + 0x1c) = 1;
          FUN_00429e20();
          FUN_005a7f40(0);
        }
        (**(code **)(*DAT_0075df5c + 0xc))(uVar7);
      }
    }
    else if ((((*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) &&
              (*(int *)(*(int *)(param_2 + 0x40) + 0x3c) == 0)) ||
             (iVar3 = FUN_005a9fa0(), iVar3 != 0)) &&
            ((iVar3 = FUN_004e6250(), piVar8 = DAT_0075df64, iVar3 != 0 ||
             ((DAT_0075df64 != (int *)0x0 && (DAT_0075df64[3] != 0)))))) {
      bVar9 = DAT_0075df64 != (int *)0x0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (bVar9) {
        (**(code **)(*piVar8 + 0x28))();
      }
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      iVar3 = FUN_004e6250();
      if (iVar3 == 0) {
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar7 = 0;
        FUN_00429e20();
        FUN_005a7f40(0,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,uVar10,uVar7,uVar11,
                     uVar12,uVar13,uVar14,uVar15);
      }
      else {
        thunk_FUN_010590e0();
        iVar3 = *(int *)(param_2 + 0x40);
        DAT_0075de84 = 1;
        if (iStack_8 == 0) {
          if (*(int *)(iVar3 + 0xbc) == 0) {
            pcVar5 = "online_arcade_create";
            *(undefined4 *)(iVar3 + 0xbc) = 7;
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar3 + -0x6f2428] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
        }
        else if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar5 = "online_career_create";
          *(undefined4 *)(iVar3 + 0xbc) = 7;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar3 + -0x6f2410] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
        }
      }
    }
  }
LAB_0047be81:
  uVar7 = FUN_0040afe7();
  return uVar7;
}

