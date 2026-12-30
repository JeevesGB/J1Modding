// FUN_00457393 at 00457393

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457393(void)

{
  char cVar1;
  undefined2 *puVar2;
  bool bVar3;
  undefined2 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_ESI;
  uint uVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uStack00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined2 *in_stack_00000020;
  undefined2 *in_stack_00000024;
  uint in_stack_00000030;
  int in_stack_00000034;
  undefined4 in_stack_00000040;
  undefined2 *in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  int in_stack_00000058;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  int in_stack_00000078;
  undefined4 in_stack_fffffff0;
  undefined4 *in_stack_fffffff4;
  undefined4 in_stack_fffffff8;
  undefined4 uVar12;
  
  uVar12 = 0x457398;
  iVar5 = FUN_005cbe06();
  if ((iVar5 != 0) && (iVar5 = *(int *)(unaff_ESI + 8), *(int *)(iVar5 + 0xbc) == 0)) {
    pcVar6 = "closedown";
    *(undefined4 *)(iVar5 + 0xbc) = 2;
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar5 + -0x6f0878] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  uStack00000014 = in_stack_fffffff8;
  if ((*(int *)(DAT_0075df6c + 0xf4) == 3) && (*(int *)(*(int *)(unaff_ESI + 8) + 0x3c) == 0)) {
    FUN_004ea3f0();
    FUN_00407fb0();
    FUN_00429e20();
    FUN_005a7df0();
    uStack00000014 = in_stack_fffffff8;
  }
  FUN_00456c00();
  if (**(int **)(SUB_0075dc74 + 0x6c) == 3) {
    in_stack_00000030 = 0;
    if ((*(int **)(SUB_0075dc74 + 0x6c))[0x16] != 0) {
      do {
        uVar9 = in_stack_00000030;
        if (*(int *)(*(int *)(*(int *)(**(int **)(in_stack_0000001c + 0xc) + in_stack_00000030 * 4)
                             + 0xc) + 0x164) != 0) {
          in_stack_fffffff0 = *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0x68);
          uStack00000014 = 0xff000000;
          FUN_00516ca0();
          puVar2 = (undefined2 *)(((float)in_stack_00000024 + (float)in_stack_00000044) * 0.5);
          puVar4 = puVar2;
          if (uVar9 == 0) {
            puVar4 = in_stack_00000024;
            in_stack_00000044 = puVar2;
          }
          in_stack_00000024 = puVar4;
          FUN_00516210();
          in_stack_fffffff4 = &stack0x00000040;
          uVar12 = uStack00000014;
          FUN_005175b0(in_stack_fffffff0,in_stack_fffffff4,0xff000000,0xff000000);
          FUN_005166b0();
        }
        in_stack_00000030 = in_stack_00000030 + 1;
      } while (in_stack_00000030 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
    }
  }
  else if (*(int *)(*(int *)(*(int *)**(undefined4 **)(in_stack_0000001c + 0xc) + 0xc) + 0x164) != 0
          ) {
    in_stack_fffffff0 = *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0x68);
    uStack00000014 = 0xff000000;
    FUN_00516ca0();
    FUN_00516210();
    in_stack_fffffff4 = &stack0x00000020;
    uVar12 = uStack00000014;
    FUN_005175b0(in_stack_fffffff0,in_stack_fffffff4,0xff000000,0xff000000);
    FUN_005166b0();
  }
  if (*(int *)(unaff_ESI + 8) == 0) goto LAB_004584f0;
  if (((**(int **)(SUB_0075dc74 + 0x6c) != 4) && (*(int *)(unaff_ESI + 0x34) != 0)) &&
     (*(float *)(*(int *)(unaff_ESI + 8) + 0x100) == 0.0)) {
    in_stack_00000040 = 0;
    in_stack_00000044 = (undefined2 *)0x0;
    in_stack_00000048 = 0;
    in_stack_0000004c = 0;
    in_stack_00000050 = 0;
    in_stack_00000054 = 0;
    FUN_00408260();
    uVar9 = *(uint *)(SUB_0075dc74 + 0x9c);
    iVar5 = SUB_0075dc74;
    in_stack_00000030 = uVar9;
    if (in_stack_00000058 == 0) {
      if (*(int *)(unaff_ESI + 0x14) != 0) {
        if (*(float *)(*(int *)(unaff_ESI + 8) + 0x100) == 0.0) {
          if (*(int *)(uVar9 + 0x828) != 0) {
            *(undefined4 *)(uVar9 + 0x30) = 0x3f800000;
          }
          FUN_004094b0();
          if (in_stack_00000020 != in_stack_00000024) {
            *in_stack_00000020 = 0;
            in_stack_00000024 = in_stack_00000020;
          }
          FUN_00429e20();
          iVar7 = FUN_005a7e90(in_stack_fffffff0,in_stack_fffffff4,uStack00000014,uVar12);
          iVar5 = SUB_0075dc74;
          if (iVar7 != 0) {
            *(undefined4 *)(in_stack_00000018 + 0x14) = 0;
            *(undefined4 *)(*(int *)(in_stack_00000018 + 8) + 0xbc) = 0;
            iVar7 = thunk_FUN_01060f90();
            if (((iVar7 == 0) && (*(int *)(*(int *)(iVar5 + 0x6c) + 0x68) == 0)) &&
               (*(int *)(in_stack_0000001c + 0x20) == 0)) {
              thunk_FUN_00418a58();
              iVar7 = *(int *)(in_stack_00000018 + 8);
              iVar5 = SUB_0075dc74;
              if (*(int *)(iVar7 + 0xbc) == 0) {
                pcVar6 = "hud_pause";
                *(undefined4 *)(iVar7 + 0xbc) = 2;
                do {
                  cVar1 = *pcVar6;
                  pcVar6[iVar7 + -0x6edfcc] = cVar1;
                  pcVar6 = pcVar6 + 1;
                  iVar5 = SUB_0075dc74;
                } while (cVar1 != '\0');
              }
            }
            else {
              iVar7 = *(int *)(iVar5 + 0x48);
              if (((iVar7 != 0) && (*(int **)(iVar7 + 8) != (int *)0x0)) &&
                 (*(undefined4 *)(iVar7 + 0x58) = 1, *(int *)(iVar7 + 0x10) != 0)) {
                (**(code **)(**(int **)(iVar7 + 8) + 0x24))();
                iVar5 = SUB_0075dc74;
              }
            }
            if (((*(int *)(*(int *)(iVar5 + 0x6c) + 0x68) != 0) &&
                (iVar7 = *(int *)(iVar5 + 0x9c),
                *(int *)(*(int *)(in_stack_00000018 + 8) + 0x34) != 0)) &&
               (iVar8 = thunk_FUN_01066680(), iVar8 == 0)) {
              *(undefined4 *)(iVar7 + 0x7c) = 0;
              *(undefined4 *)(iVar7 + 0x30) = 0x3f800000;
              *(undefined4 *)(iVar7 + 0x820) = 2;
            }
            piVar10 = *(int **)(*(int *)(*(int *)(iVar5 + 0x34) + 0xc) + 0x10);
            if ((piVar10 == (int *)0x0) || (*piVar10 != 1)) {
              FUN_00407fb0();
              iVar5 = SUB_0075dc74;
              *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) =
                   *(undefined4 *)**(undefined4 **)(in_stack_0000001c + 0xc);
            }
          }
          unaff_ESI = in_stack_00000018;
          uVar9 = in_stack_00000030;
          if (in_stack_00000020 != (undefined2 *)0x0) {
            FUN_0059ade0();
            iVar5 = SUB_0075dc74;
            uVar9 = in_stack_00000030;
          }
        }
LAB_00457a67:
        if (*(int *)(unaff_ESI + 0x14) != 0) goto LAB_00457bd4;
      }
      if ((((DAT_0075df6c != 0) && (DAT_0075df70 < 9)) && (*(int *)(DAT_0075df6c + 0xc) == 0)) &&
         (*(int *)(*(int *)(unaff_ESI + 8) + 0x3c) == 0)) {
        FUN_00429e20();
        FUN_005a7df0();
        return;
      }
    }
    else if (*(int *)(unaff_ESI + 0x14) == 0) {
      FUN_004080d0();
      FUN_005a7dd0();
      iVar5 = SUB_0075dc74;
      *(int *)(unaff_ESI + 0x14) = extraout_ECX;
      *(int *)(unaff_ESI + 0x18) = extraout_ECX;
      piVar10 = *(int **)(*(int *)(*(int *)(iVar5 + 0x34) + 0xc) + 0x10);
      if ((piVar10 == (int *)0x0) || (*piVar10 != extraout_ECX)) {
        FUN_00407fb0();
        iVar5 = SUB_0075dc74;
      }
      if (*(int *)(*(int *)(iVar5 + 0x6c) + 0x68) != 0) {
        iVar5 = *(int *)(unaff_ESI + 8);
        if (*(int *)(iVar5 + 0xbc) == 0) {
          pcVar6 = "hud_replay";
          *(undefined4 *)(iVar5 + 0xbc) = 2;
          do {
            cVar1 = *pcVar6;
            pcVar6[iVar5 + -0x6f04b0] = cVar1;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
        }
        FUN_00407fb0();
        FUN_0041d217();
        return;
      }
      in_stack_00000034 = 0;
      goto LAB_00457a67;
    }
LAB_00457bd4:
    if (1 < *(uint *)(*(int *)(iVar5 + 0x6c) + 0x58)) {
      in_stack_00000060 = 0;
      in_stack_00000064 = 0;
      in_stack_00000068 = 0;
      in_stack_0000006c = 0;
      in_stack_00000070 = 0;
      in_stack_00000074 = 0;
      FUN_00408260();
      if (in_stack_00000078 == 0) {
        if ((*(int *)(unaff_ESI + 0x18) != 0) && (in_stack_00000034 != 0)) {
          if (*(int *)(uVar9 + 0x828) != 0) {
            *(undefined4 *)(uVar9 + 0x30) = 0x3f800000;
          }
          FUN_004094b0();
          if (in_stack_00000020 != in_stack_00000024) {
            *in_stack_00000020 = 0;
            in_stack_00000024 = in_stack_00000020;
          }
          uVar12 = 0x457c85;
          FUN_0059c000();
          FUN_0040abc0();
          FUN_00429e20();
          iVar7 = FUN_005a7e90(in_stack_fffffff0,in_stack_fffffff4,uStack00000014,uVar12);
          iVar5 = SUB_0075dc74;
          if (iVar7 != 0) {
            *(undefined4 *)(in_stack_00000018 + 0x18) = 0;
            *(undefined4 *)(*(int *)(in_stack_00000018 + 8) + 0xbc) = 0;
            iVar7 = thunk_FUN_01060f90();
            if (((iVar7 == 0) && (*(int *)(*(int *)(iVar5 + 0x6c) + 0x68) == 0)) &&
               (*(int *)(in_stack_0000001c + 0x20) == 0)) {
              thunk_FUN_00418a58();
              iVar7 = *(int *)(in_stack_00000018 + 8);
              iVar5 = SUB_0075dc74;
              if (*(int *)(iVar7 + 0xbc) == 0) {
                pcVar6 = "hud_pause";
                *(undefined4 *)(iVar7 + 0xbc) = 2;
                do {
                  cVar1 = *pcVar6;
                  pcVar6[iVar7 + -0x6edfcc] = cVar1;
                  pcVar6 = pcVar6 + 1;
                  iVar5 = SUB_0075dc74;
                } while (cVar1 != '\0');
              }
            }
            else {
              iVar7 = *(int *)(iVar5 + 0x48);
              if (((iVar7 != 0) && (*(int **)(iVar7 + 8) != (int *)0x0)) &&
                 (*(undefined4 *)(iVar7 + 0x58) = 1, *(int *)(iVar7 + 0x10) != 0)) {
                (**(code **)(**(int **)(iVar7 + 8) + 0x24))();
                iVar5 = SUB_0075dc74;
              }
            }
            if (((*(int *)(*(int *)(iVar5 + 0x6c) + 0x68) != 0) &&
                (iVar7 = *(int *)(iVar5 + 0x9c),
                *(int *)(*(int *)(in_stack_00000018 + 8) + 0x34) != 0)) &&
               (iVar8 = thunk_FUN_01066680(), iVar8 == 0)) {
              *(undefined4 *)(iVar7 + 0x7c) = 0;
              *(undefined4 *)(iVar7 + 0x30) = 0x3f800000;
              *(undefined4 *)(iVar7 + 0x820) = 2;
            }
            piVar10 = *(int **)(*(int *)(*(int *)(iVar5 + 0x34) + 0xc) + 0x10);
            if ((piVar10 == (int *)0x0) || (*piVar10 != 0)) {
              FUN_00407fb0();
              *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) =
                   *(undefined4 *)(**(int **)(in_stack_0000001c + 0xc) + 4);
            }
          }
          unaff_ESI = in_stack_00000018;
          if (in_stack_00000020 != (undefined2 *)0x0) {
            FUN_0059ade0();
          }
        }
      }
      else if (*(int *)(unaff_ESI + 0x18) == 0) {
        FUN_005a7dd0();
        *(undefined4 *)(unaff_ESI + 0x18) = extraout_ECX_00;
        *(undefined4 *)(unaff_ESI + 0x14) = extraout_ECX_00;
      }
    }
  }
  FUN_005a6910();
  if (*(int *)(unaff_ESI + 0x28) != 0) {
    bVar11 = DAT_0075df64 == 0;
    *(undefined4 *)(unaff_ESI + 0x24) = 0;
    bVar3 = true;
    if (bVar11) {
      if (DAT_0075df6c == 0) {
        FUN_0059ad40();
        bVar3 = false;
        if (DAT_0075e020 != (int *)0x0) {
          if (DAT_0075df5c != 0) {
            thunk_FUN_00420847();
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
        FUN_0059ad40();
        FUN_004ea3f0();
        if (DAT_0075df6c != 0) {
          FUN_004e9ce0();
        }
        if (DAT_0075e020 != (int *)0x0) {
          if (DAT_0075df5c != 0) {
            thunk_FUN_00420847();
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
      FUN_0059ad40();
      FUN_004ea3f0();
      if (DAT_0075df6c != 0) {
        FUN_004e9ce0();
      }
      if (DAT_0075df5c != 0) {
        thunk_FUN_00420847();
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
    if (bVar3) {
      FUN_00407fb0();
      _DAT_0075dcf4 = 0x756e656d;
      _DAT_0075dcf8 = _DAT_0075dcf8 & 0xffffff00;
      iVar5 = (*(int **)(unaff_ESI + 8))[1];
      if ((((iVar5 - **(int **)(unaff_ESI + 8) & 0xfffffffcU) != 0) && (*(int *)(iVar5 + -4) != 0))
         && (iVar5 = FUN_005cbe06(), iVar5 == 0)) {
        return;
      }
      iVar5 = *(int *)(unaff_ESI + 8);
      if (*(int *)(iVar5 + 0xbc) != 0) {
        return;
      }
      pcVar6 = "closedown";
      *(undefined4 *)(iVar5 + 0xbc) = 2;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar5 + -0x6f0878] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      return;
    }
  }
  if ((*(int *)(unaff_ESI + 0x2c) != 0) && (*(int *)(unaff_ESI + 0x14) != 0)) {
    bVar11 = DAT_0075df64 == 0;
    *(undefined4 *)(unaff_ESI + 0x2c) = 0;
    bVar3 = true;
    if (bVar11) {
      if (DAT_0075df6c == 0) {
        FUN_0059ad40();
        bVar3 = false;
      }
      else {
        FUN_0059ad40();
        FUN_004ea3f0();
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
      FUN_0059ad40();
      FUN_004ea3f0();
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
    if (bVar3) {
      *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0x48) = 1;
      FUN_00407fb0();
      iVar5 = (*(int **)(unaff_ESI + 8))[1];
      if (((iVar5 - **(int **)(unaff_ESI + 8) & 0xfffffffcU) != 0) && (*(int *)(iVar5 + -4) != 0)) {
        thunk_FUN_0105f180();
        iVar5 = FUN_005cbe06();
        if (iVar5 == 0) {
          return;
        }
      }
      iVar5 = *(int *)(unaff_ESI + 8);
      if (*(int *)(iVar5 + 0xbc) != 0) {
        return;
      }
      pcVar6 = "closedown";
      *(undefined4 *)(iVar5 + 0xbc) = 2;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar5 + -0x6f0878] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      return;
    }
  }
  bVar3 = false;
  if ((DAT_0075e020 != (int *)0x0) && (iVar5 = (**(code **)(*DAT_0075e020 + 0x90))(), iVar5 != 0)) {
    bVar3 = true;
  }
  if ((DAT_0075e734 != 0) && (*(int *)(unaff_ESI + 0x34) != 0)) {
    iVar5 = FUN_00597540();
    if ((iVar5 != 1) || (bVar3)) {
      if ((*(int *)(unaff_ESI + 0x38) != 0) &&
         (*(float *)(unaff_ESI + 0x3c) < 0.0 != (*(float *)(unaff_ESI + 0x3c) == 0.0))) {
        FUN_004ea3f0();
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
        iVar5 = FUN_005a7df0();
        if (iVar5 != 0) {
          if (((*(int *)(*(int *)**(undefined4 **)(in_stack_0000001c + 0xc) + 0x18) == 0) &&
              (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0)) &&
             (iVar5 = *(int *)(unaff_ESI + 8), *(int *)(iVar5 + 0xbc) == 0)) {
            pcVar6 = "hud_pause";
            *(undefined4 *)(iVar5 + 0xbc) = 2;
            do {
              cVar1 = *pcVar6;
              pcVar6[iVar5 + -0x6edfcc] = cVar1;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
          }
          FUN_00407fb0();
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
  iVar5 = SUB_0075dc74;
  if ((DAT_0075e020 != (int *)0x0) &&
     ((((iVar7 = *(int *)(unaff_ESI + 8), *(int *)(iVar7 + 0x44) == 0 ||
        (*(int *)(iVar7 + 0x108) == 0)) && (*(int *)(unaff_ESI + 0x34) != 0)) &&
      ((DAT_0075e020[9] == 6 && (*(int *)(iVar7 + 0x3c) == 0)))))) {
    *(undefined4 *)(iVar7 + 0xbc) = 0;
    iVar7 = thunk_FUN_01060f90();
    if (((iVar7 == 0) &&
        ((*(int *)(*(int *)(iVar5 + 0x6c) + 0x68) == 0 && (*(int *)(in_stack_0000001c + 0x20) == 0))
        )) && (iVar7 = *(int *)(unaff_ESI + 8), *(int *)(iVar7 + 0xbc) == 0)) {
      pcVar6 = "hud_pause";
      *(undefined4 *)(iVar7 + 0xbc) = 2;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar7 + -0x6edfcc] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    if (*(int *)(*(int *)(iVar5 + 0x6c) + 0x68) != 0) {
      iVar7 = *(int *)(iVar5 + 0x9c);
      iVar8 = thunk_FUN_01066680();
      if (iVar8 == 0) {
        *(undefined4 *)(iVar7 + 0x7c) = 0;
        *(undefined4 *)(iVar7 + 0x30) = 0x3f800000;
        *(undefined4 *)(iVar7 + 0x820) = 2;
      }
    }
    piVar10 = *(int **)(*(int *)(*(int *)(iVar5 + 0x34) + 0xc) + 0x10);
    if ((piVar10 == (int *)0x0) || (*piVar10 != 1)) {
      FUN_00407fb0();
      *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) =
           *(undefined4 *)**(undefined4 **)(in_stack_0000001c + 0xc);
    }
    FUN_00409510();
    FUN_005a7df0();
  }
  if (DAT_0075df5c != 0) {
    FUN_004e17b0();
  }
LAB_004584f0:
  piVar10 = (int *)(unaff_ESI + 0xc);
  iVar5 = 2;
  do {
    if (*piVar10 != 0) {
      FUN_00456360();
    }
    piVar10 = piVar10 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

