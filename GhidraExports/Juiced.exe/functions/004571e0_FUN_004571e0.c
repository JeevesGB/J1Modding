// FUN_004571e0 at 004571e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004571e0(int param_1)

{
  char cVar1;
  float fVar2;
  undefined2 *puVar3;
  bool bVar4;
  undefined2 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  undefined4 in_stack_ffffff20;
  undefined2 **in_stack_ffffff24;
  undefined4 in_stack_ffffff28;
  undefined4 in_stack_ffffff2c;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_bc;
  undefined2 *puStack_b0;
  undefined2 *puStack_ac;
  uint uStack_a0;
  int local_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined2 *puStack_90;
  undefined2 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  iVar11 = *(int *)(SUB_0075dc74 + 0x34);
  local_9c = 1;
  iVar6 = (**(code **)(**(int **)(SUB_0075dc74 + 0x78) + 0x18))();
  iVar9 = SUB_0075dc74;
  if (iVar6 != 0) {
    return;
  }
  if (DAT_0075df6c == 0) {
    in_stack_ffffff2c = 0x457526;
    FUN_004bf260(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x74),
                 *(undefined4 *)(param_1 + 0x44));
    if (*(int *)(*(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0xc) +
                0x18) == 9) {
      FUN_00516ca0();
      fStack_94 = (float)puStack_ac - 90.0;
      uStack_98 = 0x42700000;
      if (*(float *)(param_1 + 0x40) < 10.0) {
        if (*(float *)(param_1 + 0x40) < 2.0) {
          FUN_0042e4f0(0);
        }
        if ((*(float *)(param_1 + 0x40) <= 2.0) || (3.0 <= *(float *)(param_1 + 0x40))) {
          if (*(float *)(param_1 + 0x40) <= 9.0) goto LAB_004575fc;
          fVar2 = 10.0 - *(float *)(param_1 + 0x40);
        }
        else {
          fVar2 = *(float *)(param_1 + 0x40) - 2.0;
        }
        FUN_0042e4f0(fVar2);
LAB_004575fc:
        FUN_004094b0();
        FUN_00409370();
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x38) != 0) && (0.0 < *(float *)(param_1 + 0x3c))) {
      *(float *)(param_1 + 0x3c) =
           *(float *)(param_1 + 0x3c) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    }
    if (DAT_0079d7a0 != 0) {
      piVar13 = *(int **)(param_1 + 8);
      iVar6 = piVar13[1];
      if (((iVar6 - *piVar13 & 0xfffffffcU) == 0) || (*(int *)(iVar6 + -4) == 0)) {
LAB_004572a9:
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x48) = 1;
        iVar6 = *(int *)(param_1 + 8);
        if (*(int *)(iVar6 + 0xbc) == 0) {
          pcVar7 = "closedown";
          *(undefined4 *)(iVar6 + 0xbc) = 2;
          do {
            cVar1 = *pcVar7;
            pcVar7[iVar6 + -0x6f0878] = cVar1;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
        }
      }
      else {
        if ((iVar6 - *piVar13 & 0xfffffffcU) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(iVar6 + -4);
        }
        in_stack_ffffff2c = 0x45729c;
        iVar6 = FUN_005cbe06("closedown",uVar8);
        iVar9 = SUB_0075dc74;
        if (iVar6 != 0) goto LAB_004572a9;
      }
      DAT_0079d7a0 = 0;
    }
    if ((((DAT_0075ded4 == 0) && (*(int *)(DAT_0075df6c + 0xe4) != -1)) && (DAT_0075df70 < 9)) &&
       ((iVar6 = *(int *)(param_1 + 8), *(int *)(iVar6 + 0x34) == 0 && (*(int *)(iVar6 + 0x3c) == 0)
        ))) {
      *(undefined4 *)(iVar6 + 0x48) = 1;
      iVar6 = thunk_FUN_0105f180();
      if (iVar6 != 0) {
        uVar8 = thunk_FUN_0105f180();
        in_stack_ffffff2c = 0x457352;
        iVar6 = FUN_005cbe06("autosave",uVar8);
        iVar9 = SUB_0075dc74;
        if (iVar6 == 0) goto LAB_004574a4;
      }
      FUN_00407fb0(*(undefined4 *)
                    (*(int *)(iVar9 + 0xac) + *(int *)(*(int *)(iVar9 + 0x18) + 0x28) * 4));
      iVar9 = thunk_FUN_0105f180();
      if (iVar9 != 0) {
        thunk_FUN_0105f180();
        FUN_0040b08c();
        return;
      }
      iVar9 = *(int *)(param_1 + 8);
      if (*(int *)(iVar9 + 0xbc) == 0) {
        pcVar7 = "closedown";
        *(undefined4 *)(iVar9 + 0xbc) = 2;
        do {
          cVar1 = *pcVar7;
          pcVar7[iVar9 + -0x6f0878] = cVar1;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
      }
    }
    else if ((*(int *)(DAT_0075df6c + 0xf4) == 4) && (*(int *)(*(int *)(param_1 + 8) + 0x3c) == 0))
    {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = 0;
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x48) = 1;
      iVar6 = thunk_FUN_01060f90();
      if ((((iVar6 == 0) && (*(int *)(*(int *)(iVar9 + 0x6c) + 0x68) == 0)) &&
          (*(int *)(iVar11 + 0x20) == 0)) &&
         (iVar9 = *(int *)(param_1 + 8), *(int *)(iVar9 + 0xbc) == 0)) {
        pcVar7 = "hud_pause";
        *(undefined4 *)(iVar9 + 0xbc) = 2;
        do {
          cVar1 = *pcVar7;
          pcVar7[iVar9 + -0x6edfcc] = cVar1;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
      }
      FUN_004ea3f0(0);
      FUN_00407fb0(*(undefined4 *)
                    (*(int *)(SUB_0075dc74 + 0xac) +
                    *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4));
      FUN_00429e20();
      FUN_005a7df0();
    }
LAB_004574a4:
    if ((*(int *)(DAT_0075df6c + 0xf4) == 3) && (*(int *)(*(int *)(param_1 + 8) + 0x3c) == 0)) {
      FUN_004ea3f0(0);
      FUN_00407fb0(*(undefined4 *)
                    (*(int *)(SUB_0075dc74 + 0xac) +
                    *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4));
      FUN_00429e20();
      FUN_005a7df0();
    }
    FUN_00456c00(param_1);
  }
  if (**(int **)(SUB_0075dc74 + 0x6c) == 3) {
    uStack_a0 = 0;
    uStack_bc = in_stack_ffffff28;
    if ((*(int **)(SUB_0075dc74 + 0x6c))[0x16] != 0) {
      do {
        uVar12 = uStack_a0;
        if (*(int *)(*(int *)(*(int *)(**(int **)(iVar11 + 0xc) + uStack_a0 * 4) + 0xc) + 0x164) !=
            0) {
          uVar8 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
          uStack_bc = 0xff000000;
          FUN_00516ca0();
          puVar3 = (undefined2 *)(((float)puStack_ac + (float)puStack_8c) * 0.5);
          puVar5 = puVar3;
          if (uVar12 == 0) {
            puVar5 = puStack_ac;
            puStack_8c = puVar3;
          }
          puStack_ac = puVar5;
          FUN_00516210();
          in_stack_ffffff24 = &puStack_90;
          in_stack_ffffff20 = uVar8;
          in_stack_ffffff2c = uStack_bc;
          FUN_005175b0(uVar8,in_stack_ffffff24,0xff000000,0xff000000,0xff000000,0xff000000);
          FUN_005166b0(uVar8);
        }
        uStack_a0 = uStack_a0 + 1;
        in_stack_ffffff28 = uStack_bc;
      } while (uStack_a0 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
    }
  }
  else if (*(int *)(*(int *)(*(int *)**(undefined4 **)(iVar11 + 0xc) + 0xc) + 0x164) != 0) {
    uVar8 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
    uStack_bc = 0xff000000;
    FUN_00516ca0();
    FUN_00516210();
    in_stack_ffffff24 = &puStack_b0;
    in_stack_ffffff20 = uVar8;
    in_stack_ffffff2c = uStack_bc;
    FUN_005175b0(uVar8,in_stack_ffffff24,0xff000000,0xff000000,0xff000000,0xff000000);
    FUN_005166b0(uVar8);
    in_stack_ffffff28 = uStack_bc;
  }
  iVar9 = *(int *)(param_1 + 8);
  if (iVar9 == 0) goto LAB_004584f0;
  if (((**(int **)(SUB_0075dc74 + 0x6c) != 4) && (*(int *)(param_1 + 0x34) != 0)) &&
     (*(float *)(iVar9 + 0x100) == 0.0)) {
    puStack_90 = (undefined2 *)0x0;
    puStack_8c = (undefined2 *)0x0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    FUN_00408260(&puStack_90);
    uVar12 = *(uint *)(SUB_0075dc74 + 0x9c);
    iVar9 = SUB_0075dc74;
    uStack_a0 = uVar12;
    if (iStack_78 == 0) {
      if (*(int *)(param_1 + 0x14) != 0) {
        if (*(float *)(*(int *)(param_1 + 8) + 0x100) == 0.0) {
          if (*(int *)(uVar12 + 0x828) != 0) {
            *(undefined4 *)(uVar12 + 0x30) = 0x3f800000;
          }
          FUN_004094b0();
          if (puStack_b0 != puStack_ac) {
            *puStack_b0 = 0;
            puStack_ac = puStack_b0;
          }
          uVar15 = 0;
          uVar8 = 0;
          FUN_00429e20();
          iVar6 = FUN_005a7e90(in_stack_ffffff20,in_stack_ffffff24,in_stack_ffffff28,
                               in_stack_ffffff2c,uVar8,uVar15);
          iVar9 = SUB_0075dc74;
          if (iVar6 != 0) {
            *(undefined4 *)(param_1 + 0x14) = 0;
            *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = 0;
            iVar6 = thunk_FUN_01060f90();
            if (((iVar6 == 0) && (*(int *)(*(int *)(iVar9 + 0x6c) + 0x68) == 0)) &&
               (*(int *)(iVar11 + 0x20) == 0)) {
              thunk_FUN_00418a58();
              iVar6 = *(int *)(param_1 + 8);
              iVar9 = SUB_0075dc74;
              if (*(int *)(iVar6 + 0xbc) == 0) {
                pcVar7 = "hud_pause";
                *(undefined4 *)(iVar6 + 0xbc) = 2;
                do {
                  cVar1 = *pcVar7;
                  pcVar7[iVar6 + -0x6edfcc] = cVar1;
                  pcVar7 = pcVar7 + 1;
                  iVar9 = SUB_0075dc74;
                } while (cVar1 != '\0');
              }
            }
            else {
              iVar6 = *(int *)(iVar9 + 0x48);
              if ((iVar6 != 0) && (*(int **)(iVar6 + 8) != (int *)0x0)) {
                *(undefined4 *)(iVar6 + 0x58) = 1;
                if (*(int *)(iVar6 + 0x10) != 0) {
                  (**(code **)(**(int **)(iVar6 + 8) + 0x24))(*(int *)(iVar6 + 0x10));
                  iVar9 = SUB_0075dc74;
                }
              }
            }
            if (((*(int *)(*(int *)(iVar9 + 0x6c) + 0x68) != 0) &&
                (iVar6 = *(int *)(iVar9 + 0x9c), *(int *)(*(int *)(param_1 + 8) + 0x34) != 0)) &&
               (iVar10 = thunk_FUN_01066680(), iVar10 == 0)) {
              *(undefined4 *)(iVar6 + 0x7c) = 0;
              *(undefined4 *)(iVar6 + 0x30) = 0x3f800000;
              *(undefined4 *)(iVar6 + 0x820) = 2;
            }
            piVar13 = *(int **)(*(int *)(*(int *)(iVar9 + 0x34) + 0xc) + 0x10);
            if ((piVar13 == (int *)0x0) || (*piVar13 != 1)) {
              FUN_00407fb0(*(undefined4 *)(*(int *)**(undefined4 **)(iVar11 + 0xc) + 8));
              iVar9 = SUB_0075dc74;
              *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) =
                   *(undefined4 *)**(undefined4 **)(iVar11 + 0xc);
            }
          }
          uVar12 = uStack_a0;
          if (puStack_b0 != (undefined2 *)0x0) {
            FUN_0059ade0();
            iVar9 = SUB_0075dc74;
            uVar12 = uStack_a0;
          }
        }
LAB_00457a67:
        if (*(int *)(param_1 + 0x14) != 0) goto LAB_00457bd4;
      }
      if (((DAT_0075df6c != 0) && (DAT_0075df70 < 9)) &&
         ((*(int *)(DAT_0075df6c + 0xc) == 0 && (*(int *)(*(int *)(param_1 + 8) + 0x3c) == 0)))) {
        FUN_00429e20();
        FUN_005a7df0();
        return;
      }
    }
    else if (*(int *)(param_1 + 0x14) == 0) {
      FUN_004080d0(*(undefined4 *)
                    (*(int *)(SUB_0075dc74 + 0xac) +
                    *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4),0);
      FUN_005a7dd0();
      iVar9 = SUB_0075dc74;
      *(int *)(param_1 + 0x14) = extraout_ECX;
      *(int *)(param_1 + 0x18) = extraout_ECX;
      piVar13 = *(int **)(*(int *)(*(int *)(iVar9 + 0x34) + 0xc) + 0x10);
      if ((piVar13 == (int *)0x0) || (*piVar13 != extraout_ECX)) {
        FUN_00407fb0(*(undefined4 *)
                      (*(int *)(iVar9 + 0xac) + *(int *)(*(int *)(iVar9 + 0x18) + 0x28) * 4));
        iVar9 = SUB_0075dc74;
      }
      if (*(int *)(*(int *)(iVar9 + 0x6c) + 0x68) != 0) {
        iVar11 = *(int *)(param_1 + 8);
        if (*(int *)(iVar11 + 0xbc) == 0) {
          pcVar7 = "hud_replay";
          *(undefined4 *)(iVar11 + 0xbc) = 2;
          do {
            cVar1 = *pcVar7;
            pcVar7[iVar11 + -0x6f04b0] = cVar1;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
        }
        FUN_00407fb0(*(undefined4 *)
                      (*(int *)(iVar9 + 0xac) + *(int *)(*(int *)(iVar9 + 0x18) + 0x28) * 4));
        FUN_0041d217();
        return;
      }
      local_9c = 0;
      goto LAB_00457a67;
    }
LAB_00457bd4:
    if (*(uint *)(*(int *)(iVar9 + 0x6c) + 0x58) < 2) {
      iVar9 = *(int *)(param_1 + 8);
    }
    else {
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      FUN_00408260(&uStack_70);
      if (iStack_58 == 0) {
        if ((*(int *)(param_1 + 0x18) != 0) && (local_9c != 0)) {
          if (*(int *)(uVar12 + 0x828) != 0) {
            *(undefined4 *)(uVar12 + 0x30) = 0x3f800000;
          }
          FUN_004094b0();
          if (puStack_b0 != puStack_ac) {
            *puStack_b0 = 0;
            puStack_ac = puStack_b0;
          }
          uVar8 = 0x457c85;
          FUN_0059c000(&DAT_006f053c,*(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x2c) + 1);
          FUN_0040abc0();
          uVar16 = 0;
          uVar15 = 0;
          FUN_00429e20();
          iVar6 = FUN_005a7e90(in_stack_ffffff20,in_stack_ffffff24,in_stack_ffffff28,uVar8,uVar15,
                               uVar16);
          iVar9 = SUB_0075dc74;
          if (iVar6 != 0) {
            *(undefined4 *)(param_1 + 0x18) = 0;
            *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = 0;
            iVar6 = thunk_FUN_01060f90();
            if (((iVar6 == 0) && (*(int *)(*(int *)(iVar9 + 0x6c) + 0x68) == 0)) &&
               (*(int *)(iVar11 + 0x20) == 0)) {
              thunk_FUN_00418a58();
              iVar6 = *(int *)(param_1 + 8);
              iVar9 = SUB_0075dc74;
              if (*(int *)(iVar6 + 0xbc) == 0) {
                pcVar7 = "hud_pause";
                *(undefined4 *)(iVar6 + 0xbc) = 2;
                do {
                  cVar1 = *pcVar7;
                  pcVar7[iVar6 + -0x6edfcc] = cVar1;
                  pcVar7 = pcVar7 + 1;
                  iVar9 = SUB_0075dc74;
                } while (cVar1 != '\0');
              }
            }
            else {
              iVar6 = *(int *)(iVar9 + 0x48);
              if ((iVar6 != 0) && (*(int **)(iVar6 + 8) != (int *)0x0)) {
                *(undefined4 *)(iVar6 + 0x58) = 1;
                if (*(int *)(iVar6 + 0x10) != 0) {
                  (**(code **)(**(int **)(iVar6 + 8) + 0x24))(*(int *)(iVar6 + 0x10));
                  iVar9 = SUB_0075dc74;
                }
              }
            }
            if (((*(int *)(*(int *)(iVar9 + 0x6c) + 0x68) != 0) &&
                (iVar6 = *(int *)(iVar9 + 0x9c), *(int *)(*(int *)(param_1 + 8) + 0x34) != 0)) &&
               (iVar10 = thunk_FUN_01066680(), iVar10 == 0)) {
              *(undefined4 *)(iVar6 + 0x7c) = 0;
              *(undefined4 *)(iVar6 + 0x30) = 0x3f800000;
              *(undefined4 *)(iVar6 + 0x820) = 2;
            }
            piVar13 = *(int **)(*(int *)(*(int *)(iVar9 + 0x34) + 0xc) + 0x10);
            if ((piVar13 == (int *)0x0) || (*piVar13 != 0)) {
              FUN_00407fb0(*(undefined4 *)(*(int *)(**(int **)(iVar11 + 0xc) + 4) + 8));
              *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) =
                   *(undefined4 *)(**(int **)(iVar11 + 0xc) + 4);
            }
          }
          if (puStack_b0 != (undefined2 *)0x0) {
            FUN_0059ade0();
          }
        }
      }
      else if (*(int *)(param_1 + 0x18) == 0) {
        FUN_005a7dd0();
        iVar9 = *(int *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0x18) = extraout_ECX_00;
        *(undefined4 *)(param_1 + 0x14) = extraout_ECX_00;
        goto LAB_00457e41;
      }
      iVar9 = *(int *)(param_1 + 8);
    }
  }
LAB_00457e41:
  FUN_005a6910(iVar9);
  if (*(int *)(param_1 + 0x28) != 0) {
    bVar14 = DAT_0075df64 == 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    bVar4 = true;
    if (bVar14) {
      if (DAT_0075df6c == 0) {
        FUN_0059ad40("Closing network during single player race\n");
        bVar4 = false;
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
          *(undefined4 *)(param_1 + 0x28) = 0;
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
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = 1;
    if (bVar4) {
      FUN_00407fb0(*(undefined4 *)
                    (*(int *)(SUB_0075dc74 + 0xac) +
                    *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4));
      _DAT_0075dcf4 = 0x756e656d;
      _DAT_0075dcf8 = _DAT_0075dcf8 & 0xffffff00;
      piVar13 = *(int **)(param_1 + 8);
      iVar11 = piVar13[1];
      if (((iVar11 - *piVar13 & 0xfffffffcU) != 0) && (*(int *)(iVar11 + -4) != 0)) {
        if ((iVar11 - *piVar13 & 0xfffffffcU) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(iVar11 + -4);
        }
        iVar11 = FUN_005cbe06("closedown",uVar8);
        if (iVar11 == 0) {
          return;
        }
      }
      iVar11 = *(int *)(param_1 + 8);
      if (*(int *)(iVar11 + 0xbc) != 0) {
        return;
      }
      pcVar7 = "closedown";
      *(undefined4 *)(iVar11 + 0xbc) = 2;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar11 + -0x6f0878] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      return;
    }
  }
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    bVar14 = DAT_0075df64 == 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    bVar4 = true;
    if (bVar14) {
      if (DAT_0075df6c == 0) {
        FUN_0059ad40("Closing network during single player race\n");
        bVar4 = false;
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
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = 1;
    iVar9 = SUB_0075dc74;
    if (bVar4) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x48) = 1;
      FUN_00407fb0(*(undefined4 *)
                    (*(int *)(iVar9 + 0xac) + *(int *)(*(int *)(iVar9 + 0x18) + 0x28) * 4));
      iVar11 = (*(int **)(param_1 + 8))[1];
      if (((iVar11 - **(int **)(param_1 + 8) & 0xfffffffcU) != 0) && (*(int *)(iVar11 + -4) != 0)) {
        uVar8 = thunk_FUN_0105f180();
        iVar11 = FUN_005cbe06("closedown",uVar8);
        if (iVar11 == 0) {
          return;
        }
      }
      iVar11 = *(int *)(param_1 + 8);
      if (*(int *)(iVar11 + 0xbc) != 0) {
        return;
      }
      pcVar7 = "closedown";
      *(undefined4 *)(iVar11 + 0xbc) = 2;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar11 + -0x6f0878] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      return;
    }
  }
  bVar4 = false;
  if ((DAT_0075e020 != (int *)0x0) && (iVar9 = (**(code **)(*DAT_0075e020 + 0x90))(), iVar9 != 0)) {
    bVar4 = true;
  }
  if ((DAT_0075e734 != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    iVar9 = FUN_00597540();
    if ((iVar9 != 1) || (bVar4)) {
      if ((*(int *)(param_1 + 0x38) != 0) &&
         (*(float *)(param_1 + 0x3c) < 0.0 != (*(float *)(param_1 + 0x3c) == 0.0))) {
        FUN_004ea3f0(0);
      }
      if ((DAT_0075e020 == (int *)0x0) || ((DAT_0075df6c != 0 && (DAT_0075df64 == 0)))) {
        *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      if (((*(int *)(param_1 + 0x24) == 0) || (*(int *)(*(int *)(param_1 + 8) + 0x3c) != 0)) ||
         (*(int *)(param_1 + 0x28) != 0)) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = 0;
        FUN_00429e20();
        iVar6 = FUN_005a7df0();
        iVar9 = SUB_0075dc74;
        if (iVar6 != 0) {
          if (((*(int *)(*(int *)**(undefined4 **)(iVar11 + 0xc) + 0x18) == 0) &&
              (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0)) &&
             (iVar6 = *(int *)(param_1 + 8), *(int *)(iVar6 + 0xbc) == 0)) {
            pcVar7 = "hud_pause";
            *(undefined4 *)(iVar6 + 0xbc) = 2;
            do {
              cVar1 = *pcVar7;
              pcVar7[iVar6 + -0x6edfcc] = cVar1;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
          }
          FUN_00407fb0(*(undefined4 *)
                        (*(int *)(iVar9 + 0xac) + *(int *)(*(int *)(iVar9 + 0x18) + 0x28) * 4));
        }
        if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
          if (*(int *)(param_1 + 0x38) == 0) {
            *(undefined4 *)(param_1 + 0x3c) = 0x41100000;
          }
          *(undefined4 *)(param_1 + 0x38) = 1;
        }
      }
    }
  }
  iVar9 = SUB_0075dc74;
  if ((DAT_0075e020 != (int *)0x0) &&
     ((((iVar6 = *(int *)(param_1 + 8), *(int *)(iVar6 + 0x44) == 0 ||
        (*(int *)(iVar6 + 0x108) == 0)) && (*(int *)(param_1 + 0x34) != 0)) &&
      ((DAT_0075e020[9] == 6 && (*(int *)(iVar6 + 0x3c) == 0)))))) {
    *(undefined4 *)(iVar6 + 0xbc) = 0;
    iVar6 = thunk_FUN_01060f90();
    if (((iVar6 == 0) &&
        ((*(int *)(*(int *)(iVar9 + 0x6c) + 0x68) == 0 && (*(int *)(iVar11 + 0x20) == 0)))) &&
       (iVar6 = *(int *)(param_1 + 8), *(int *)(iVar6 + 0xbc) == 0)) {
      pcVar7 = "hud_pause";
      *(undefined4 *)(iVar6 + 0xbc) = 2;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar6 + -0x6edfcc] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
    if (*(int *)(*(int *)(iVar9 + 0x6c) + 0x68) != 0) {
      iVar6 = *(int *)(iVar9 + 0x9c);
      iVar10 = thunk_FUN_01066680();
      if (iVar10 == 0) {
        *(undefined4 *)(iVar6 + 0x7c) = 0;
        *(undefined4 *)(iVar6 + 0x30) = 0x3f800000;
        *(undefined4 *)(iVar6 + 0x820) = 2;
      }
    }
    piVar13 = *(int **)(*(int *)(*(int *)(iVar9 + 0x34) + 0xc) + 0x10);
    if ((piVar13 == (int *)0x0) || (*piVar13 != 1)) {
      FUN_00407fb0(*(undefined4 *)(*(int *)**(undefined4 **)(iVar11 + 0xc) + 8));
      *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) =
           *(undefined4 *)**(undefined4 **)(iVar11 + 0xc);
    }
    FUN_00409510();
    FUN_005a7df0();
  }
  if (DAT_0075df5c != 0) {
    FUN_004e17b0(*(undefined4 *)(param_1 + 8));
  }
LAB_004584f0:
  piVar13 = (int *)(param_1 + 0xc);
  iVar11 = 2;
  do {
    if (*piVar13 != 0) {
      FUN_00456360(*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 100) + 0x1c));
    }
    piVar13 = piVar13 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  return;
}

