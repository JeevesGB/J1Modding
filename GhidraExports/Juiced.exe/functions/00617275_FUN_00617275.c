// FUN_00617275 at 00617275

int __thiscall
FUN_00617275(int param_1,int *param_2,uint param_3,int param_4,undefined **param_5,int *param_6,
            undefined4 param_7,undefined4 param_8,float param_9)

{
  undefined1 *puVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  int *piVar5;
  undefined **ppuVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar16;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  char *pcVar17;
  undefined *puVar18;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  undefined *local_18;
  int local_14;
  int local_10;
  float *local_c;
  int local_8;
  
  piVar3 = param_2;
  piVar5 = (int *)param_2[10];
  iVar10 = 0;
  local_c = (float *)0x0;
  local_20 = (int *)0x0;
  local_10 = 0;
  local_2c = 0;
  if (piVar5 != (int *)0x0) {
    do {
      if (*param_2 == *piVar5) {
        if (param_9 != -NAN) {
          return 0;
        }
        if (param_2[1] == piVar5[1]) {
          return 0;
        }
      }
      piVar5 = (int *)piVar5[10];
    } while (piVar5 != (int *)0x0);
  }
  iVar7 = *param_2;
  uVar9 = param_2[2];
  local_18 = (undefined *)param_2[3];
  local_34 = param_2[1];
  local_24 = param_2[4];
  local_28 = param_2[5];
  local_30 = param_2[6];
  param_9 = (float)param_2[8];
  param_2 = (int *)iVar7;
  local_8 = param_1;
  if (*(int *)(uVar9 + 4) == 1) {
    iVar7 = *(int *)(uVar9 + 8);
    if (iVar7 == 0) {
      return -0x7fffbffb;
    }
    if (*(int *)(iVar7 + 4) == 3) {
      if ((*(int *)(iVar7 + 0x10) < 5) || (8 < *(int *)(iVar7 + 0x10))) {
        param_9 = 0.0;
        for (param_3 = uVar9; param_3 != 0; param_3 = *(uint *)(param_3 + 0xc)) {
          if (*(int *)(param_3 + 4) != 1) {
            return -0x7fffbffb;
          }
          iVar10 = *(int *)(param_3 + 8);
          if (iVar10 == 0) {
            return -0x7fffbffb;
          }
          if (*(int *)(iVar10 + 4) != 3) {
            return -0x7fffbffb;
          }
          iVar7 = *(int *)(iVar10 + 0x10);
          if (iVar7 < 2) {
LAB_00617bd7:
            puVar18 = (&PTR_s_ZENABLE_006d3428)[(int)param_2 * 7];
            pcVar17 = "ID3DXEffectCompiler: State \'%s\' accepts only dwords and ids";
            goto LAB_0061730a;
          }
          if (iVar7 < 5) {
            uVar9 = *(uint *)(iVar10 + 0x18);
          }
          else {
            if (iVar7 != 9) goto LAB_00617bd7;
            if (*(int *)(iVar10 + 0x18) == 0) {
              return -0x7fffbffb;
            }
            param_5 = &PTR_PTR_006d3440 + (int)param_2 * 7;
            piVar5 = (int *)*param_5;
            if (piVar5 == (int *)0x0) {
LAB_00617baa:
              FUN_005fb3c6(local_8 + 0x28,piVar3[9],0,
                           "ID3DXEffectCompiler: State \'%s\' does not accept \'%s\' as a value",
                           (&PTR_s_ZENABLE_006d3428)[(int)param_2 * 7],
                           *(undefined4 *)(iVar10 + 0x18));
              return -0x7fffbffb;
            }
            param_4 = 0;
            iVar7 = *piVar5;
            while ((iVar7 != 0 &&
                   (iVar7 = FUN_005cbe06(piVar5[param_4 * 2],*(undefined4 *)(iVar10 + 0x18)),
                   iVar7 != 0))) {
              param_4 = param_4 + 1;
              piVar5 = (int *)*param_5;
              iVar7 = piVar5[param_4 * 2];
            }
            if (*(int *)(*param_5 + param_4 * 8) == 0) goto LAB_00617baa;
            uVar9 = *(uint *)((int)(*param_5 + param_4 * 8) + 4);
          }
          param_9 = (float)((uint)param_9 | uVar9);
        }
        puVar18 = (&PTR_DAT_006d343c)[(int)param_2 * 7];
        if (puVar18 == (undefined *)0x5000000) {
          if (param_9 == 0.0) {
            FUN_005fb3c6(local_8 + 0x28,piVar3[9],0,
                         "ID3DXEffectCompiler: FVFs must not evaluate to NULL");
            return -0x7fffbffb;
          }
        }
        else if (puVar18 == (undefined *)0x9000000) {
LAB_00617c21:
          if (param_9 != 0.0) {
            puVar18 = (&PTR_s_ZENABLE_006d3428)[(int)param_2 * 7];
            pcVar17 = 
            "ID3DXEffectCompiler: Dword expressions for state \'%s\' must be evaluate to NULL";
LAB_0061730a:
            FUN_005fb3c6(local_8 + 0x28,piVar3[9],0,pcVar17,puVar18);
            return -0x7fffbffb;
          }
        }
        else if (puVar18 == (undefined *)0xa000000) {
          if (param_9 != 0.0) {
            param_2 = (int *)0x0;
            ppuVar6 = &PTR_s_ZENABLE_006d3428;
            do {
              if (ppuVar6[5] == (undefined *)0x5000000) break;
              param_2 = (int *)((int)param_2 + 1);
              ppuVar6 = ppuVar6 + 7;
            } while (*ppuVar6 != (undefined *)0x0);
            local_2c = 1;
          }
        }
        else {
          if (puVar18 == (undefined *)0xb000000) goto LAB_00617c21;
          if (puVar18 == (undefined *)0xe000000) {
            return 0;
          }
          if (puVar18 == (undefined *)0xf000000) {
            return 0;
          }
        }
        param_3 = 0;
      }
      else {
        param_9 = (float)*(double *)(iVar7 + 0x18);
      }
      iVar10 = FUN_006163cb(&param_9,4,&local_14);
      if (iVar10 < 0) {
        return iVar10;
      }
    }
    else if (*(int *)(iVar7 + 4) == 0xd) {
      local_c = (float *)FUN_004eea60(param_9);
      if (local_c == (float *)0x0) goto LAB_00617455;
      pfVar11 = local_c;
      for (uVar9 = (uint)param_9 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pfVar11 = 0.0;
        pfVar11 = pfVar11 + 1;
      }
      for (uVar9 = (uint)param_9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)pfVar11 = 0;
        pfVar11 = (float *)((int)pfVar11 + 1);
      }
      pfVar11 = local_c;
      for (param_3 = piVar3[2]; param_3 != 0; param_3 = *(uint *)(param_3 + 0xc)) {
        if (((*(int *)(param_3 + 4) != 1) || (iVar10 = *(int *)(param_3 + 8), iVar10 == 0)) ||
           (*(int *)(iVar10 + 4) != 0xd)) goto LAB_00617699;
        param_4 = 0;
        if (((*(int *)(iVar10 + 0x1c) == 5) && (iVar7 = *(int *)(iVar10 + 0x20), iVar7 != 0)) &&
           (*(int *)(iVar7 + 4) == 0xd)) {
          param_4 = 1;
          while ((iVar10 = iVar7, *(int *)(iVar10 + 0x1c) == 0 &&
                 (iVar7 = *(int *)(iVar10 + 0x20), iVar7 != 0))) {
            if ((*(int *)(iVar7 + 4) != 1) ||
               ((iVar7 = *(int *)(iVar7 + 8), iVar7 == 0 || (*(int *)(iVar7 + 4) != 0xd)))) break;
          }
        }
        if ((*(int *)(iVar10 + 0x1c) != 0) ||
           ((((iVar10 = *(int *)(iVar10 + 0x20), iVar10 == 0 || (*(int *)(iVar10 + 4) != 1)) ||
             (iVar10 = *(int *)(iVar10 + 8), iVar10 == 0)) ||
            ((*(int *)(iVar10 + 4) != 0xe || (*(int *)(iVar10 + 0x10) == 6)))))) {
          pcVar17 = 
          "ID3DXEffectCompiler: Initializer list elements cannot be complex expressions or variables"
          ;
LAB_00617686:
          FUN_005fb3c6(local_8 + 0x28,piVar3[9],0,pcVar17);
          goto LAB_00617699;
        }
        puVar1 = (&PTR_LAB_006d342c)[(int)param_2 * 7];
        if (puVar1 == (undefined1 *)0x1) {
          iVar7 = *(int *)(iVar10 + 0x10);
          if (((iVar7 == 0) || (iVar7 == 1)) || (iVar7 == 2)) {
            *pfVar11 = (float)(uint)(*(int *)(iVar10 + 0x18) != 0);
          }
          else {
            if (iVar7 != 3) {
LAB_0061767a:
              pcVar17 = "ID3DXEffectCompiler: Unexpected error";
              goto LAB_00617686;
            }
            *pfVar11 = (float)(uint)(*(double *)(iVar10 + 0x18) != 0.0);
          }
        }
        else if (puVar1 == (undefined1 *)0x2) {
          iVar7 = *(int *)(iVar10 + 0x10);
          if (iVar7 == 0) {
            *pfVar11 = (float)(uint)(*(int *)(iVar10 + 0x18) != 0);
          }
          else if ((iVar7 == 1) || (iVar7 == 2)) {
            *pfVar11 = *(float *)(iVar10 + 0x18);
          }
          else {
            if (iVar7 != 3) goto LAB_0061767a;
            fVar4 = (float)__ftol();
            *pfVar11 = fVar4;
          }
          if (param_4 != 0) {
            *pfVar11 = (float)-(int)*pfVar11;
          }
        }
        else {
          if ((puVar1 != (undefined1 *)0x3) && (puVar1 != &LAB_00f20000)) {
            pcVar17 = "ID3DXEffectCompiler: Error in type checking";
            goto LAB_00617686;
          }
          iVar7 = *(int *)(iVar10 + 0x10);
          if (iVar7 == 0) {
            fVar4 = (float)(*(int *)(iVar10 + 0x18) != 0);
          }
          else if (iVar7 == 1) {
            fVar4 = (float)*(int *)(iVar10 + 0x18);
          }
          else if (iVar7 == 2) {
            fVar4 = (float)*(int *)(iVar10 + 0x18);
            if (*(int *)(iVar10 + 0x18) < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
          }
          else {
            if (iVar7 != 3) goto LAB_0061767a;
            fVar4 = (float)*(double *)(iVar10 + 0x18);
          }
          *pfVar11 = fVar4;
          if (param_4 != 0) {
            *pfVar11 = -*pfVar11;
          }
        }
        pfVar11 = pfVar11 + 1;
      }
      if ((&PTR_LAB_006d342c)[(int)param_2 * 7] == &LAB_00f20000) {
        fVar13 = (float10)local_c[3];
        fVar14 = (float10)1.0;
        fVar4 = local_c[1];
        fVar2 = local_c[2];
        fVar15 = (float10)0.0;
        if ((float10)*local_c < fVar14) {
          fVar16 = (float10)*local_c;
          if (fVar16 < fVar15 == (fVar16 == fVar15)) {
            fVar13 = fVar14;
            param_9 = (float)__ftol();
            fVar15 = extraout_ST0;
            fVar14 = extraout_ST1;
          }
          else {
            param_9 = 0.0;
          }
        }
        else {
          param_9 = 3.57331e-43;
        }
        if ((float10)fVar4 < fVar14) {
          fVar16 = (float10)fVar4;
          if (fVar16 < fVar15 == (fVar16 == fVar15)) {
            fVar13 = fVar14;
            param_3 = __ftol();
            fVar15 = extraout_ST0_00;
            fVar14 = extraout_ST1_00;
          }
          else {
            param_3 = 0;
          }
        }
        else {
          param_3 = 0xff;
        }
        if ((float10)fVar2 < fVar14) {
          fVar16 = (float10)fVar2;
          if (fVar16 < fVar15 == (fVar16 == fVar15)) {
            uVar9 = __ftol();
            fVar14 = extraout_ST0_01;
            fVar13 = extraout_ST1_01;
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          uVar9 = 0xff;
        }
        if (fVar13 < fVar14) {
          if (fVar13 < (float10)0.0 == (fVar13 == (float10)0.0)) {
            iVar10 = __ftol();
          }
          else {
            iVar10 = 0;
          }
        }
        else {
          iVar10 = 0xff;
        }
        local_18 = (undefined *)0x2;
        param_9 = (float)(((iVar10 << 8 | (uint)param_9) << 8 | param_3) << 8 | uVar9);
        local_24 = 1;
        local_28 = 1;
        iVar10 = FUN_006163cb(&param_9,4,&local_14);
      }
      else {
        iVar10 = FUN_006163cb(local_c,param_9,&local_14);
      }
      if (iVar10 < 0) goto LAB_00617b92;
      FUN_004eead0(local_c);
      local_c = (float *)0x0;
    }
  }
  else {
    if (*(int *)(uVar9 + 4) != 0xd) {
      puVar18 = (&PTR_s_ZENABLE_006d3428)[iVar7 * 7];
      pcVar17 = "ID3DXEffectCompiler: State \'%s\' was assigned an unsupported value";
      goto LAB_0061730a;
    }
    if ((int)local_18 < 5) {
LAB_00617343:
      local_c = (float *)FUN_004eea60(param_9);
      if (local_c == (float *)0x0) {
LAB_00617455:
        iVar10 = -0x7ff8fff2;
        goto LAB_00617b92;
      }
      pfVar11 = local_c;
      for (uVar8 = (uint)param_9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pfVar11 = 0.0;
        pfVar11 = pfVar11 + 1;
      }
      for (uVar8 = (uint)param_9 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)pfVar11 = 0;
        pfVar11 = (float *)((int)pfVar11 + 1);
      }
      iVar10 = FUN_006163cb(local_c,param_9,&local_14);
      if (iVar10 < 0) goto LAB_00617b92;
    }
    else if ((int)local_18 < 10) {
LAB_006173a2:
      iVar10 = FUN_006163cb(param_1 + 0x330,4,&local_14);
      if (iVar10 < 0) {
        return iVar10;
      }
      *(int *)(local_8 + 0x330) = *(int *)(local_8 + 0x330) + 1;
    }
    else if ((int)local_18 < 0xf) {
      iVar10 = FUN_006163cb(&local_10,4,&local_14);
      if (iVar10 < 0) {
        return iVar10;
      }
    }
    else {
      if ((int)local_18 < 0x11) {
        *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) + 1;
        goto LAB_006173a2;
      }
      if (local_18 != &DAT_00f30000) goto LAB_00617343;
    }
    local_20 = (int *)FUN_004eea60(0x24);
    if (local_20 == (int *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20[6] = 0;
    }
    if (local_20 == (int *)0x0) {
LAB_00617699:
      iVar10 = -0x7fffbffb;
      goto LAB_00617b92;
    }
    *local_20 = (int)param_2;
    local_20[1] = param_3;
    local_20[2] = param_4;
    local_20[3] = (int)param_5;
    local_20[4] = *param_6;
    local_20[5] = uVar9;
  }
  if (local_18 == (undefined *)0x0) {
    iVar7 = FUN_00616d4e(*(undefined4 *)(piVar3[2] + 0x10),0,0,0,param_8,0,&local_1c,0);
    if (iVar7 < 0) {
      FUN_005fb3c6(local_8 + 0x28,piVar3[9],0,
                   "ID3DXEffectCompiler: Error initializing assignment type");
      goto LAB_00617b84;
    }
LAB_006179e9:
    iVar10 = FUN_006163cb(&param_2,4,0);
    if (((-1 < iVar10) && (iVar10 = FUN_006163cb(&local_34,4,0), -1 < iVar10)) &&
       ((iVar10 = FUN_006164d4(local_1c,0), -1 < iVar10 &&
        (iVar10 = FUN_006164d4(local_14,0), piVar5 = local_20, -1 < iVar10)))) {
      if (local_20 != (int *)0x0) {
        local_20[8] = local_1c;
        local_20 = (int *)0x0;
        piVar5[7] = local_14;
        piVar5[6] = *(int *)(local_8 + 0x354);
        *(int *)(local_8 + 0x354) = (int)piVar5;
      }
      *param_6 = *param_6 + 1;
      if (local_2c != 0) {
        param_2 = (int *)0x4;
        local_18 = (undefined *)0x10;
        iVar10 = FUN_006163cb(&local_18,4,&local_1c);
        if (((-1 < iVar10) && (iVar10 = FUN_006163cb(&param_2,4,0), -1 < iVar10)) &&
           ((iVar10 = FUN_006163cb(&local_10,4,0), -1 < iVar10 &&
            ((iVar10 = FUN_006163cb(&local_10,4,0), -1 < iVar10 &&
             (iVar10 = FUN_006163cb(&local_10,4,0), -1 < iVar10)))))) {
          param_2 = (int *)0x0;
          ppuVar6 = &PTR_s_ZENABLE_006d3428;
          do {
            if (ppuVar6[5] == (undefined *)0xa000000) break;
            param_2 = (int *)((int)param_2 + 1);
            ppuVar6 = ppuVar6 + 7;
          } while (*ppuVar6 != (undefined *)0x0);
          iVar10 = FUN_006163cb(&param_2,4,0);
          if ((((-1 < iVar10) && (iVar10 = FUN_006163cb(&local_10,4,0), -1 < iVar10)) &&
              (iVar10 = FUN_006164d4(local_1c,0), -1 < iVar10)) &&
             (iVar10 = FUN_006163cb(&local_10,4,0), -1 < iVar10)) {
            *param_6 = *param_6 + 1;
          }
        }
      }
    }
  }
  else if ((int)local_18 < 1) {
LAB_00617d5c:
    FUN_005fb3c6(local_8 + 0x28,piVar3[9],0,
                 "ID3DXEffectCompiler: Internal error initializing assignment - missing type case");
    iVar10 = -0x7fffbffb;
  }
  else {
    if ((int)local_18 < 4) {
      puVar18 = (&PTR_DAT_006d343c)[(int)param_2 * 7];
      if (puVar18 < (undefined *)0xd000005) {
        if (puVar18 < (undefined *)0xd000000) {
          if (puVar18 < (undefined *)0xc000000) goto LAB_00617caa;
          if (((undefined *)0xc000004 < puVar18) && (puVar18 != (undefined *)0xc010000)) {
            bVar12 = puVar18 == (undefined *)0xc020000;
            goto LAB_00617ca8;
          }
        }
LAB_00617cb3:
        param_9 = 4.2039e-45;
      }
      else {
        if (puVar18 == (undefined *)0xd010000) goto LAB_00617cb3;
        bVar12 = puVar18 == (undefined *)0xd020000;
LAB_00617ca8:
        if (bVar12) goto LAB_00617cb3;
LAB_00617caa:
        param_9 = 2.8026e-45;
      }
      iVar10 = FUN_006163cb(&local_18,4,&local_1c);
      if (((((iVar10 < 0) || (iVar10 = FUN_006163cb(&param_9,4,0), iVar10 < 0)) ||
           (iVar10 = FUN_006163cb(&local_10,4,0), iVar10 < 0)) ||
          ((iVar10 = FUN_006163cb(&local_10,4,0), iVar10 < 0 ||
           (iVar10 = FUN_006163cb(&local_30,4,0), iVar10 < 0)))) ||
         (iVar10 = FUN_006163cb(&local_24,4,0), iVar10 < 0)) goto LAB_00617b84;
      piVar5 = &local_28;
    }
    else {
      if (((int)local_18 < 5) || (0x10 < (int)local_18)) goto LAB_00617d5c;
      param_9 = 5.60519e-45;
      iVar10 = FUN_006163cb(&local_18,4,&local_1c);
      if ((((iVar10 < 0) || (iVar10 = FUN_006163cb(&param_9,4,0), iVar10 < 0)) ||
          (iVar10 = FUN_006163cb(&local_10,4,0), iVar10 < 0)) ||
         (iVar10 = FUN_006163cb(&local_10,4,0), iVar10 < 0)) goto LAB_00617b84;
      piVar5 = &local_10;
    }
    iVar10 = FUN_006163cb(piVar5,4,0);
    if (-1 < iVar10) goto LAB_006179e9;
  }
LAB_00617b84:
  if (local_20 != (int *)0x0) {
    FUN_0061632e(1);
  }
LAB_00617b92:
  if (local_c != (float *)0x0) {
    FUN_004eead0(local_c);
  }
  return iVar10;
}

