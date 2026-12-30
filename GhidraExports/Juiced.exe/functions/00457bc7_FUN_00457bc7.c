// FUN_00457bc7 at 00457bc7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457bc7(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar8;
  bool bVar9;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined2 *in_stack_00000018;
  undefined2 *in_stack_0000001c;
  int iStack0000002c;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  int in_stack_00000070;
  
  iStack0000002c = 0;
  if ((((*(int *)(unaff_ESI + 0x14) == 0) && (DAT_0075df6c != 0)) && (DAT_0075df70 < 9)) &&
     ((*(int *)(DAT_0075df6c + 0xc) == 0 && (*(int *)(*(int *)(unaff_ESI + 8) + 0x3c) == 0)))) {
    FUN_00429e20();
    FUN_005a7df0();
    return;
  }
  if (*(uint *)(*(int *)(unaff_EBX + 0x6c) + 0x58) < 2) {
    uVar7 = *(undefined4 *)(unaff_ESI + 8);
  }
  else {
    in_stack_00000058 = 0;
    in_stack_0000005c = 0;
    in_stack_00000060 = 0;
    in_stack_00000064 = 0;
    in_stack_00000068 = 0;
    in_stack_0000006c = 0;
    FUN_00408260(&stack0x00000058);
    if (in_stack_00000070 == 0) {
      if ((*(int *)(unaff_ESI + 0x18) != 0) && (iStack0000002c != 0)) {
        if (*(int *)(unaff_EDI + 0x828) != 0) {
          *(undefined4 *)(unaff_EDI + 0x30) = 0x3f800000;
        }
        FUN_004094b0();
        if (in_stack_00000018 != in_stack_0000001c) {
          *in_stack_00000018 = 0;
        }
        FUN_0059c000(&DAT_006f053c,*(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x2c) + 1);
        FUN_0040abc0();
        FUN_00429e20();
        iVar3 = FUN_005a7e90();
        iVar6 = SUB_0075dc74;
        if (iVar3 != 0) {
          *(undefined4 *)(in_stack_00000010 + 0x18) = 0;
          *(undefined4 *)(*(int *)(in_stack_00000010 + 8) + 0xbc) = 0;
          iVar3 = thunk_FUN_01060f90();
          if (((iVar3 == 0) && (*(int *)(*(int *)(iVar6 + 0x6c) + 0x68) == 0)) &&
             (*(int *)(in_stack_00000014 + 0x20) == 0)) {
            thunk_FUN_00418a58();
            iVar3 = *(int *)(in_stack_00000010 + 8);
            iVar6 = SUB_0075dc74;
            if (*(int *)(iVar3 + 0xbc) == 0) {
              pcVar4 = "hud_pause";
              *(undefined4 *)(iVar3 + 0xbc) = 2;
              do {
                cVar1 = *pcVar4;
                pcVar4[iVar3 + -0x6edfcc] = cVar1;
                pcVar4 = pcVar4 + 1;
                iVar6 = SUB_0075dc74;
              } while (cVar1 != '\0');
            }
          }
          else {
            iVar3 = *(int *)(iVar6 + 0x48);
            if ((iVar3 != 0) && (*(int **)(iVar3 + 8) != (int *)0x0)) {
              *(undefined4 *)(iVar3 + 0x58) = 1;
              if (*(int *)(iVar3 + 0x10) != 0) {
                (**(code **)(**(int **)(iVar3 + 8) + 0x24))(*(int *)(iVar3 + 0x10));
                iVar6 = SUB_0075dc74;
              }
            }
          }
          if (((*(int *)(*(int *)(iVar6 + 0x6c) + 0x68) != 0) &&
              (iVar3 = *(int *)(iVar6 + 0x9c), *(int *)(*(int *)(in_stack_00000010 + 8) + 0x34) != 0
              )) && (iVar5 = thunk_FUN_01066680(), iVar5 == 0)) {
            *(undefined4 *)(iVar3 + 0x7c) = 0;
            *(undefined4 *)(iVar3 + 0x30) = 0x3f800000;
            *(undefined4 *)(iVar3 + 0x820) = 2;
          }
          piVar8 = *(int **)(*(int *)(*(int *)(iVar6 + 0x34) + 0xc) + 0x10);
          if ((piVar8 == (int *)0x0) || (*piVar8 != 0)) {
            FUN_00407fb0(*(undefined4 *)(*(int *)(**(int **)(in_stack_00000014 + 0xc) + 4) + 8));
            *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) =
                 *(undefined4 *)(**(int **)(in_stack_00000014 + 0xc) + 4);
          }
        }
        unaff_ESI = in_stack_00000010;
        if (in_stack_00000018 != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
      }
    }
    else if (*(int *)(unaff_ESI + 0x18) == 0) {
      FUN_005a7dd0();
      uVar7 = *(undefined4 *)(unaff_ESI + 8);
      *(undefined4 *)(unaff_ESI + 0x18) = extraout_ECX;
      *(undefined4 *)(unaff_ESI + 0x14) = extraout_ECX;
      goto LAB_00457e41;
    }
    uVar7 = *(undefined4 *)(unaff_ESI + 8);
  }
LAB_00457e41:
  FUN_005a6910(uVar7);
  if (*(int *)(unaff_ESI + 0x28) == 0) goto LAB_004580bf;
  bVar9 = DAT_0075df64 == 0;
  *(undefined4 *)(unaff_ESI + 0x24) = 0;
  bVar2 = true;
  if (bVar9) {
    if (DAT_0075df6c == 0) {
      FUN_0059ad40("Closing network during single player race\n");
      bVar2 = false;
      if (DAT_0075e020 != (int *)0x0) {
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
        if (DAT_0075e020 != (int *)0x0) {
          FUN_004ee750();
        }
        if (DAT_0075e1cc != 0) {
          if (DAT_0075e734 != 0) {
            WSACleanup();
            DAT_0075e734 = 0;
          }
          DAT_0075e1cc = 0;
        }
        *(undefined4 *)(unaff_ESI + 0x28) = 0;
      }
    }
    else {
      FUN_0059ad40("Quitting link-up race\n");
      FUN_004ea3f0(1);
      if (DAT_0075df6c != 0) {
        FUN_004e9ce0();
      }
      if (DAT_0075e020 != (int *)0x0) {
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
        goto LAB_00457f39;
      }
      FUN_00597520();
    }
  }
  else {
    FUN_0059ad40("Quitting online race\n");
    FUN_004ea3f0(0);
    if (DAT_0075df6c != 0) {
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
      thunk_FUN_0041a135();
      DAT_0075e010 = 0;
      DAT_0075e014 = 0;
      thunk_FUN_0041d008();
    }
LAB_00457f39:
    if (DAT_0075e020 != (int *)0x0) {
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
  *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0x40) = 1;
  if (bVar2) {
    FUN_00407fb0(*(undefined4 *)
                  (*(int *)(SUB_0075dc74 + 0xac) +
                  *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4));
    _DAT_0075dcf4 = 0x756e656d;
    _DAT_0075dcf8 = _DAT_0075dcf8 & 0xffffff00;
    piVar8 = *(int **)(unaff_ESI + 8);
    iVar6 = piVar8[1];
    if (((iVar6 - *piVar8 & 0xfffffffcU) != 0) && (*(int *)(iVar6 + -4) != 0)) {
      if ((iVar6 - *piVar8 & 0xfffffffcU) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(iVar6 + -4);
      }
      iVar6 = FUN_005cbe06("closedown",uVar7);
      if (iVar6 == 0) {
        return;
      }
    }
    iVar6 = *(int *)(unaff_ESI + 8);
    if (*(int *)(iVar6 + 0xbc) != 0) {
      return;
    }
    pcVar4 = "closedown";
    *(undefined4 *)(iVar6 + 0xbc) = 2;
    do {
      cVar1 = *pcVar4;
      pcVar4[iVar6 + -0x6f0878] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    return;
  }
LAB_004580bf:
  if ((*(int *)(unaff_ESI + 0x2c) != 0) && (*(int *)(unaff_ESI + 0x14) != 0)) {
    bVar9 = DAT_0075df64 == 0;
    *(undefined4 *)(unaff_ESI + 0x2c) = 0;
    bVar2 = true;
    if (bVar9) {
      if (DAT_0075df6c == 0) {
        FUN_0059ad40("Closing network during single player race\n");
        bVar2 = false;
      }
      else {
        FUN_0059ad40("Quitting link-up race\n");
        FUN_004ea3f0(1);
        if (DAT_0075df6c != 0) {
          FUN_004e9ce0();
        }
        DAT_0075dcf4 = 'l';
        DAT_0075dcf4_1._0_1_ = 'i';
        DAT_0075dcf4_1._1_1_ = 'n';
        DAT_0075dcf4_1._2_1_ = 'k';
        DAT_0075dcf8 = '_';
        DAT_0075dcf8_1._0_1_ = 's';
        DAT_0075dcf8_1._1_1_ = 'e';
        DAT_0075dcf8_1._2_1_ = 'a';
        _DAT_0075dcfc = (undefined *)0x686372;
      }
    }
    else {
      FUN_0059ad40("Quitting online race\n");
      FUN_004ea3f0(0);
      if (DAT_0075df6c != 0) {
        FUN_004e9ce0();
      }
      if (DAT_0075df64 != 0) {
        FUN_004e1970();
      }
      DAT_0075dcf4 = 'o';
      DAT_0075dcf4_1._0_1_ = 'n';
      DAT_0075dcf4_1._1_1_ = 'l';
      DAT_0075dcf4_1._2_1_ = 'i';
      _DAT_0075dcf8 = 0x6d5f656e;
      _DAT_0075dcfc = &DAT_006e6961;
    }
    *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0x40) = 1;
    iVar6 = SUB_0075dc74;
    if (bVar2) {
      *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0x48) = 1;
      FUN_00407fb0(*(undefined4 *)
                    (*(int *)(iVar6 + 0xac) + *(int *)(*(int *)(iVar6 + 0x18) + 0x28) * 4));
      iVar6 = (*(int **)(unaff_ESI + 8))[1];
      if (((iVar6 - **(int **)(unaff_ESI + 8) & 0xfffffffcU) != 0) && (*(int *)(iVar6 + -4) != 0)) {
        uVar7 = thunk_FUN_0105f180();
        iVar6 = FUN_005cbe06("closedown",uVar7);
        if (iVar6 == 0) {
          return;
        }
      }
      iVar6 = *(int *)(unaff_ESI + 8);
      if (*(int *)(iVar6 + 0xbc) != 0) {
        return;
      }
      pcVar4 = "closedown";
      *(undefined4 *)(iVar6 + 0xbc) = 2;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar6 + -0x6f0878] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      return;
    }
  }
  bVar2 = false;
  if ((DAT_0075e020 != (int *)0x0) && (iVar6 = (**(code **)(*DAT_0075e020 + 0x90))(), iVar6 != 0)) {
    bVar2 = true;
  }
  if ((DAT_0075e734 != 0) && (*(int *)(unaff_ESI + 0x34) != 0)) {
    iVar6 = FUN_00597540();
    if ((iVar6 != 1) || (bVar2)) {
      if ((*(int *)(unaff_ESI + 0x38) != 0) &&
         (*(float *)(unaff_ESI + 0x3c) < 0.0 != (*(float *)(unaff_ESI + 0x3c) == 0.0))) {
        FUN_004ea3f0(0);
      }
      if ((DAT_0075e020 == (int *)0x0) || ((DAT_0075df6c != 0 && (DAT_0075df64 == 0)))) {
        *(undefined4 *)(unaff_ESI + 0x58) = 0xffffffff;
        *(undefined4 *)(unaff_ESI + 0x5c) = 0xffffffff;
        *(undefined4 *)(unaff_ESI + 0x24) = 0;
        *(undefined4 *)(unaff_ESI + 0x30) = 0;
        *(undefined4 *)(unaff_ESI + 0x38) = 0;
      }
    }
    else if (*(int *)(unaff_ESI + 0x30) == 0) {
      if (((*(int *)(unaff_ESI + 0x24) == 0) || (*(int *)(*(int *)(unaff_ESI + 8) + 0x3c) != 0)) ||
         (*(int *)(unaff_ESI + 0x28) != 0)) {
        *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + 1;
      }
      else {
        *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0xbc) = 0;
        FUN_00429e20();
        iVar3 = FUN_005a7df0();
        iVar6 = SUB_0075dc74;
        if (iVar3 != 0) {
          if (((*(int *)(*(int *)**(undefined4 **)(in_stack_00000014 + 0xc) + 0x18) == 0) &&
              (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0)) &&
             (iVar3 = *(int *)(unaff_ESI + 8), *(int *)(iVar3 + 0xbc) == 0)) {
            pcVar4 = "hud_pause";
            *(undefined4 *)(iVar3 + 0xbc) = 2;
            do {
              cVar1 = *pcVar4;
              pcVar4[iVar3 + -0x6edfcc] = cVar1;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
          }
          FUN_00407fb0(*(undefined4 *)
                        (*(int *)(iVar6 + 0xac) + *(int *)(*(int *)(iVar6 + 0x18) + 0x28) * 4));
        }
        if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
          if (*(int *)(unaff_ESI + 0x38) == 0) {
            *(undefined4 *)(unaff_ESI + 0x3c) = 0x41100000;
          }
          *(undefined4 *)(unaff_ESI + 0x38) = 1;
        }
      }
    }
  }
  iVar6 = SUB_0075dc74;
  if ((DAT_0075e020 != (int *)0x0) &&
     ((((iVar3 = *(int *)(unaff_ESI + 8), *(int *)(iVar3 + 0x44) == 0 ||
        (*(int *)(iVar3 + 0x108) == 0)) && (*(int *)(unaff_ESI + 0x34) != 0)) &&
      ((DAT_0075e020[9] == 6 && (*(int *)(iVar3 + 0x3c) == 0)))))) {
    *(undefined4 *)(iVar3 + 0xbc) = 0;
    iVar3 = thunk_FUN_01060f90();
    if (((iVar3 == 0) &&
        ((*(int *)(*(int *)(iVar6 + 0x6c) + 0x68) == 0 && (*(int *)(in_stack_00000014 + 0x20) == 0))
        )) && (iVar3 = *(int *)(unaff_ESI + 8), *(int *)(iVar3 + 0xbc) == 0)) {
      pcVar4 = "hud_pause";
      *(undefined4 *)(iVar3 + 0xbc) = 2;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar3 + -0x6edfcc] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    if (*(int *)(*(int *)(iVar6 + 0x6c) + 0x68) != 0) {
      iVar3 = *(int *)(iVar6 + 0x9c);
      iVar5 = thunk_FUN_01066680();
      if (iVar5 == 0) {
        *(undefined4 *)(iVar3 + 0x7c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x820) = 2;
      }
    }
    piVar8 = *(int **)(*(int *)(*(int *)(iVar6 + 0x34) + 0xc) + 0x10);
    if ((piVar8 == (int *)0x0) || (*piVar8 != 1)) {
      FUN_00407fb0(*(undefined4 *)(*(int *)**(undefined4 **)(in_stack_00000014 + 0xc) + 8));
      *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) =
           *(undefined4 *)**(undefined4 **)(in_stack_00000014 + 0xc);
    }
    FUN_00409510();
    FUN_005a7df0();
  }
  if (DAT_0075df5c != 0) {
    FUN_004e17b0(*(undefined4 *)(unaff_ESI + 8));
  }
  piVar8 = (int *)(unaff_ESI + 0xc);
  iVar6 = 2;
  do {
    if (*piVar8 != 0) {
      FUN_00456360(*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + 100) + 0x1c));
      unaff_ESI = in_stack_00000010;
    }
    piVar8 = piVar8 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

