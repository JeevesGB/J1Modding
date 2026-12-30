// FUN_00454e70 at 00454e70

undefined4 __thiscall FUN_00454e70(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 extraout_ECX;
  uint uVar16;
  undefined4 unaff_EBP;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint local_24;
  int local_20;
  undefined2 *apuStack_18 [2];
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_004bccd0(*(undefined4 *)(DAT_00727c20 + 0x34),0,1);
    iVar11 = *(int *)(iStack_8 + 0x40);
    if (*(int *)(iVar11 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "closedown";
    *(undefined4 *)(iVar11 + 0xbc) = 2;
    do {
      cVar3 = *pcVar7;
      pcVar7[iVar11 + -0x6f0878] = cVar3;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    return 1;
  }
  fVar1 = *(float *)(param_1 + 0xc) - *(float *)(*(int *)((int)param_2 + 0x40) + 0x104);
  *(float *)(param_1 + 0xc) = fVar1;
  if (fVar1 < 0.0) {
    FUN_00407fb0(*(undefined4 *)
                  (*(int *)(SUB_0075dc74 + 0xac) +
                  *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4));
    *(undefined4 *)(param_1 + 0xc) = 0x40800000;
  }
  iVar8 = SUB_0075dc74;
  uVar4 = *(uint *)(SUB_0075dc74 + 0x34);
  iVar11 = *(int *)((int)param_2 + 0x88);
  if (*(int *)(param_1 + 0x14) == 0) {
    local_20 = param_1;
    if ((**(int **)(SUB_0075dc74 + 0x6c) != 2) ||
       (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x614) != 0)) {
      if (DAT_0075e010 != 0) {
        uVar17 = (*(int **)(SUB_0075dc74 + 0x6c))[0x16];
        fVar1 = 999999.0;
        uVar16 = 0;
        local_24 = 0;
        if (3 < (int)uVar17) {
          uVar19 = 2;
          piVar15 = (int *)(**(int **)(uVar4 + 0xc) + 8);
          local_24 = 0;
          do {
            if ((*(int *)(piVar15[-2] + 4) != 0) &&
               (iVar11 = *(int *)(*(int *)(piVar15[-2] + 4) + 0x494),
               *(float *)(iVar11 + 0xf8) < fVar1)) {
              fVar1 = *(float *)(iVar11 + 0xf8);
              local_24 = uVar16;
            }
            if ((*(int *)(piVar15[-1] + 4) != 0) &&
               (iVar11 = *(int *)(*(int *)(piVar15[-1] + 4) + 0x494),
               *(float *)(iVar11 + 0xf8) < fVar1)) {
              local_24 = uVar19 - 1;
              fVar1 = *(float *)(iVar11 + 0xf8);
            }
            if ((*(int *)(*piVar15 + 4) != 0) &&
               (iVar11 = *(int *)(*(int *)(*piVar15 + 4) + 0x494), *(float *)(iVar11 + 0xf8) < fVar1
               )) {
              fVar1 = *(float *)(iVar11 + 0xf8);
              local_24 = uVar19;
            }
            if ((*(int *)(piVar15[1] + 4) != 0) &&
               (iVar11 = *(int *)(*(int *)(piVar15[1] + 4) + 0x494),
               *(float *)(iVar11 + 0xf8) < fVar1)) {
              local_24 = uVar19 + 1;
              fVar1 = *(float *)(iVar11 + 0xf8);
            }
            uVar16 = uVar16 + 4;
            piVar15 = piVar15 + 4;
            uVar19 = uVar19 + 4;
          } while (uVar16 < uVar17 - 3);
        }
        if (uVar16 < uVar17) {
          piVar15 = (int *)(**(int **)(uVar4 + 0xc) + uVar16 * 4);
          do {
            if ((*(int *)(*piVar15 + 4) != 0) &&
               (iVar11 = *(int *)(*(int *)(*piVar15 + 4) + 0x494), *(float *)(iVar11 + 0xf8) < fVar1
               )) {
              fVar1 = *(float *)(iVar11 + 0xf8);
              local_24 = uVar16;
            }
            uVar16 = uVar16 + 1;
            piVar15 = piVar15 + 1;
          } while (uVar16 < uVar17);
        }
        iVar11 = *(int *)(*(int *)(**(int **)(uVar4 + 0xc) + local_24 * 4) + 4);
        if (iVar11 != 0) {
          uVar10 = *(undefined4 *)**(undefined4 **)(iVar11 + 0x4e4);
          iVar8 = FUN_00424210((*(undefined4 **)(iVar11 + 0x4e4))[0x22]);
          if (iVar8 == 0) {
            FUN_0048e500();
            iVar8 = FUN_00424210(*(undefined4 *)(*(int *)(iVar11 + 0x4e4) + 0x88));
          }
          thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
          local_20 = *(int *)(*(int *)(iVar11 + 0x494) + 0x13c);
          if (uVar4 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2)) {
            uVar9 = *(undefined4 *)(DAT_0075e020[5] + uVar4 * 4);
          }
          else {
            uVar9 = 0xffffffff;
          }
          (**(code **)(*DAT_0075e020 + 0x38))(uVar9);
          FUN_004ec490(unaff_EBP,uVar10,iVar8,local_24);
          (**(code **)(*DAT_0075e26c + 0x20))();
        }
      }
      if ((*(int *)(*(int *)(SUB_0075dc74 + 0xa8) + 8) == 0) &&
         (iVar11 = *(int *)((int)param_2 + 0x40), *(int *)(iVar11 + 0xbc) == 0)) {
        *(undefined4 *)(iVar11 + 0xbc) = 5;
        pcVar7 = "newhighscore_cms";
        do {
          cVar3 = *pcVar7;
          pcVar7[iVar11 + -0x6f0780] = cVar3;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
      }
    }
    *(undefined4 *)(local_20 + 0x14) = 1;
    if (*(int *)(local_20 + 0x1c) == 0) {
      return 1;
    }
    *(undefined4 *)(local_20 + 0x18) = 1;
    return 1;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    piVar15 = *(int **)(iVar8 + 0x6c);
    if ((*piVar15 != 2) || (*(int *)(*(int *)(*(int *)(iVar8 + 0x80) + 4) + 0x614) != 0)) {
      uVar16 = piVar15[0x16];
      fVar1 = 999999.0;
      uVar17 = 0;
      param_2 = 999999.0;
      uVar19 = 0;
      if (3 < (int)uVar16) {
        uVar20 = 2;
        piVar15 = (int *)(**(int **)(uVar4 + 0xc) + 8);
        do {
          if ((*(int *)(piVar15[-2] + 4) != 0) &&
             (iVar11 = *(int *)(*(int *)(piVar15[-2] + 4) + 0x494),
             *(float *)(iVar11 + 0xf8) < fVar1)) {
            fVar1 = *(float *)(iVar11 + 0xf8);
            uVar17 = uVar19;
          }
          if ((*(int *)(piVar15[-1] + 4) != 0) &&
             (iVar11 = *(int *)(*(int *)(piVar15[-1] + 4) + 0x494),
             *(float *)(iVar11 + 0xf8) < fVar1)) {
            uVar17 = uVar20 - 1;
            fVar1 = *(float *)(iVar11 + 0xf8);
          }
          if ((*(int *)(*piVar15 + 4) != 0) &&
             (iVar11 = *(int *)(*(int *)(*piVar15 + 4) + 0x494), *(float *)(iVar11 + 0xf8) < fVar1))
          {
            fVar1 = *(float *)(iVar11 + 0xf8);
            uVar17 = uVar20;
          }
          if ((*(int *)(piVar15[1] + 4) != 0) &&
             (iVar11 = *(int *)(*(int *)(piVar15[1] + 4) + 0x494), *(float *)(iVar11 + 0xf8) < fVar1
             )) {
            uVar17 = uVar20 + 1;
            fVar1 = *(float *)(iVar11 + 0xf8);
          }
          uVar19 = uVar19 + 4;
          piVar15 = piVar15 + 4;
          uVar20 = uVar20 + 4;
          param_2 = fVar1;
        } while (uVar19 < uVar16 - 3);
      }
      if (uVar19 < uVar16) {
        piVar15 = (int *)(**(int **)(uVar4 + 0xc) + uVar19 * 4);
        do {
          if ((*(int *)(*piVar15 + 4) != 0) &&
             (iVar11 = *(int *)(*(int *)(*piVar15 + 4) + 0x494), *(float *)(iVar11 + 0xf8) < param_2
             )) {
            param_2 = *(float *)(iVar11 + 0xf8);
            uVar17 = uVar19;
          }
          uVar19 = uVar19 + 1;
          piVar15 = piVar15 + 1;
        } while (uVar19 < uVar16);
      }
      uVar10 = thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
      iVar11 = FUN_0040a070(param_2);
      if (iVar11 != 0) {
        thunk_FUN_01059ce0(extraout_ECX,param_2,uVar10,
                           *(undefined4 *)
                            **(undefined4 **)
                              (*(int *)(*(int *)(**(int **)(uVar4 + 0xc) + uVar17 * 4) + 4) + 0x4e4)
                          );
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
    return 1;
  }
  if (DAT_0075df6c == 0) {
    iVar8 = *(int *)(*(int *)(uVar4 + 0x10) + 0x1c);
    if (*(int *)(param_1 + 0xbc) < *(int *)(iVar8 + 0x24) - *(int *)(iVar8 + 0x20) >> 2) {
      FUN_00453cb0(param_1);
    }
  }
  else {
    FUN_004540c0(param_1);
  }
  if ((iVar11 != 5) || ((*(float *)(param_1 + 0x20) == 0.0 && (DAT_0075df6c == 0))))
  goto LAB_0045561b;
  FUN_005a86c0("CLICK",0x3f800000);
  if ((*(int *)(param_1 + 0x24) == 0) && (DAT_0075df6c == 0)) {
    FUN_005a9910("nextheat");
    FUN_005b15a0();
    *(undefined4 *)(param_1 + 0x24) = 1;
    FUN_004543e0(param_1);
    return 1;
  }
  if (*(int *)(SUB_0075dc74 + 0x4c) != 0) {
    FUN_0040b5d0();
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 8) + 1 <
      *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0xc)) {
    FUN_005a86c0("CLICK",0x3f800000);
    FUN_00426f30();
    iVar11 = *(int *)((int)param_2 + 0x40);
    if (*(int *)(iVar11 + 0xbc) == 0) {
      pcVar7 = "restart_race";
      *(undefined4 *)(iVar11 + 0xbc) = 2;
      do {
        cVar3 = *pcVar7;
        pcVar7[iVar11 + -0x6f0794] = cVar3;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
    }
    goto LAB_0045561b;
  }
  if (*(int *)(param_1 + 0x28) == 1) goto LAB_0045561b;
  if (DAT_0075df6c == 0) {
LAB_00455615:
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  else {
    if (*(int *)(DAT_0075df6c + 0xc) == 0) {
      FUN_004094b0();
      if (apuStack_18[0] != apuStack_18[1]) {
        *apuStack_18[0] = 0;
        apuStack_18[1] = apuStack_18[0];
      }
    }
    else {
      if (*(float *)(param_1 + 0x20) != 0.0) goto LAB_00455615;
      FUN_004094b0();
      if (apuStack_18[0] != apuStack_18[1]) {
        uVar10 = FUN_0041a12b();
        return uVar10;
      }
    }
    FUN_0042e410();
    FUN_0040abc0();
    FUN_0042e410();
    FUN_00429e20();
    FUN_005a7f40(1);
    if (apuStack_18[0] != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
  }
LAB_0045561b:
  iVar11 = SUB_0075dc74;
  if (*(int *)(param_1 + 0x28) == 1) {
    iVar8 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
    apuStack_18[0] =
         (undefined2 *)((0 < (int)(*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) & 0xfffffffcU)) - 1);
    apuStack_18[1] =
         (undefined2 *)
         ((uint)(4 < (int)(*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) & 0xfffffffcU)) * 2 + -1);
    iStack_10 = (((int)(*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) & 0xfffffffcU) < 9) - 1 & 3) - 1
    ;
    iVar18 = 0;
    iStack_c = (uint)(0xc < (int)(*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) & 0xfffffffcU)) * 4 +
               -1;
    if (0 < (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2) + -1) {
      do {
        puVar5 = apuStack_18[iVar18];
        if (((int)puVar5 < 0) || (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2 <= (int)puVar5))
        {
          iVar14 = 0;
        }
        else {
          iVar14 = *(int *)(*(int *)(iVar8 + 8) + (int)puVar5 * 4);
        }
        puVar6 = apuStack_18[iVar18 + 1];
        if (((int)puVar6 < 0) || (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2 <= (int)puVar6))
        {
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(*(int *)(iVar8 + 8) + (int)puVar6 * 4);
        }
        if (((int)puVar5 < 0) || (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2 <= (int)puVar5))
        {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(*(int *)(iVar8 + 8) + (int)puVar5 * 4);
        }
        fVar1 = *(float *)(*(int *)(iVar13 + 0x494) + 0x138);
        if (((int)puVar6 < 0) || (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2 <= (int)puVar6))
        {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(*(int *)(iVar8 + 8) + (int)puVar6 * 4);
        }
        fVar2 = *(float *)(*(int *)(iVar13 + 0x494) + 0x138);
        if (fVar1 < fVar2) {
          apuStack_18[iVar18] = puVar6;
          apuStack_18[iVar18 + 1] = puVar5;
          iVar18 = -1;
        }
        else if ((fVar1 == fVar2) &&
                (*(float *)(*(int *)(iVar12 + 0x494) + 0x134) <
                 *(float *)(*(int *)(iVar14 + 0x494) + 0x134))) {
          apuStack_18[iVar18] = puVar6;
          apuStack_18[iVar18 + 1] = puVar5;
          iVar18 = -1;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2) + -1);
    }
    *(undefined4 *)(*(int *)(DAT_00727c20 + 0x30) + 0x368) = 0xffffffff;
    if ((**(int **)(iVar11 + 0x6c) == 2) &&
       (iVar11 = 0, 0 < (int)(*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) & 0xfffffffcU))) {
      do {
        puVar5 = apuStack_18[iVar11];
        if (((int)puVar5 < 0) || (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2 <= (int)puVar5))
        {
          iVar18 = 0;
        }
        else {
          iVar18 = *(int *)(*(int *)(iVar8 + 8) + (int)puVar5 * 4);
        }
        if (((int)puVar5 < 0) || (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2 <= (int)puVar5))
        {
          iVar14 = 0;
        }
        else {
          iVar14 = *(int *)(*(int *)(iVar8 + 8) + (int)puVar5 * 4);
        }
        FUN_004b9c30(*(undefined4 *)(iVar14 + 0x480),
                     *(undefined4 *)(*(int *)(iVar18 + 0x494) + 0x134),0);
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) >> 2);
    }
    piVar15 = *(int **)(SUB_0075dc74 + 0x9c);
    piVar15[0x20a] = 0;
    (**(code **)(*piVar15 + 0x2c))();
    if (DAT_0075df6c != 0) {
      if (*(int *)(DAT_0075df6c + 0xc) == 0) {
        FUN_004ea3f0(1);
        if (DAT_0075df64 != (int *)0x0) {
          (**(code **)(*DAT_0075df64 + 0x10))();
        }
      }
      else {
        FUN_004ea760();
      }
    }
    iVar11 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
    *(uint *)(param_1 + 0x1c) = (uint)(iVar11 == 0);
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  return 1;
}

