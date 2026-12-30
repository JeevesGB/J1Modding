// FUN_0054fee0 at 0054fee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054fee0(int param_1,int *param_2,float param_3,uint param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  float10 fVar12;
  int *local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float local_15c;
  float local_158;
  float local_154;
  float fStack_150;
  int *local_14c;
  float local_148;
  float fStack_144;
  float local_140;
  undefined1 auStack_13c [4];
  int *piStack_138;
  int *local_134;
  float local_130;
  int iStack_12c;
  int *piStack_128;
  float fStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int *piStack_114;
  float fStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int *piStack_100;
  float fStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  float local_e8;
  undefined4 local_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  float fStack_b8;
  float local_a8;
  undefined4 local_a4;
  float fStack_a0;
  
  DAT_0079d25c = DAT_0079d258;
  FUN_005341c0();
  local_15c = (float)param_2[0x11];
  local_154 = (float)param_2[0x19];
  local_158 = (float)param_2[0x15];
  local_198 = (int *)0x0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 4) + (int)local_198 * 4);
      local_134 = local_198;
      if (*(int *)(iVar7 + 0x88) != 0) {
        if (*(int *)(iVar7 + 0x7c) == 0) {
          puVar6 = (undefined4 *)(iVar7 + 4);
        }
        else {
          FUN_005341c0();
          puVar6 = (undefined4 *)FUN_0041b4c0();
        }
        puVar10 = (undefined4 *)(iVar7 + 0x34);
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        *(undefined4 *)(iVar7 + 0x88) = 0;
      }
      puVar6 = DAT_0079d25c;
      local_140 = *(float *)(iVar7 + 0x60);
      local_148 = *(float *)(iVar7 + 0x40) - local_15c;
      fVar2 = *(float *)(iVar7 + 0x50) - local_158;
      local_130 = fVar2 * fVar2 +
                  (local_140 - local_154) * (local_140 - local_154) + local_148 * local_148;
      if (DAT_0079d25c == DAT_0079d264) {
        FUN_0055d3d0(&local_134,1,1);
      }
      else {
        if (DAT_0079d25c != (undefined4 *)0x0) {
          *DAT_0079d25c = local_134;
          puVar6[1] = local_130;
        }
        DAT_0079d25c = DAT_0079d25c + 2;
      }
      local_198 = (int *)((int)local_198 + 1);
    } while (local_198 < (int *)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00550e30(DAT_0079d25c);
  }
  iVar7 = *(int *)(param_1 + 0x14);
  iVar9 = *(int *)(iVar7 + 8);
  if (iVar9 != 0) {
    piVar8 = (int *)(iVar9 + 4);
    *piVar8 = *piVar8 + 1;
    local_14c = *(int **)(iVar7 + 8);
  }
  if ((local_14c[0xe] == 0) && (local_14c[0x38] == 0)) {
    local_198 = (int *)0x0;
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
        local_194 = *(float *)(iVar7 + 100);
        local_190 = *(float *)(iVar7 + 0x68);
        local_18c = *(float *)(iVar7 + 0x6c);
        local_188 = *(undefined4 *)(iVar7 + 0x70);
        local_184 = *(undefined4 *)(iVar7 + 0x74);
        iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
        if (*(int *)(iVar7 + 0x88) != 0) {
          if (*(int *)(iVar7 + 0x7c) == 0) {
            puVar6 = (undefined4 *)(iVar7 + 4);
          }
          else {
            FUN_005341c0();
            puVar6 = (undefined4 *)FUN_0041b4c0();
          }
          puVar10 = (undefined4 *)(iVar7 + 0x34);
          for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar10 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar10 = puVar10 + 1;
          }
          *(undefined4 *)(iVar7 + 0x88) = 0;
        }
        fVar2 = local_18c * *(float *)(iVar7 + 0x3c);
        fVar3 = local_194 * *(float *)(iVar7 + 0x44);
        fVar4 = local_18c * *(float *)(iVar7 + 0x4c);
        local_18c = local_190 * *(float *)(iVar7 + 0x58) +
                    local_18c * *(float *)(iVar7 + 0x5c) + local_194 * *(float *)(iVar7 + 0x54) +
                    *(float *)(iVar7 + 0x60);
        local_188 = local_e4;
        local_194 = local_194 * *(float *)(iVar7 + 0x34) +
                    local_190 * *(float *)(iVar7 + 0x38) + fVar2 + *(float *)(iVar7 + 0x40);
        local_190 = local_190 * *(float *)(iVar7 + 0x48) + fVar4 + fVar3 + *(float *)(iVar7 + 0x50);
        local_e8 = local_18c;
        iVar7 = (**(code **)(*param_2 + 0x58))(&local_194);
        if (iVar7 != 0) {
          iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
          if (*(int *)(iVar7 + 0x88) != 0) {
            if (*(int *)(iVar7 + 0x7c) == 0) {
              puVar6 = (undefined4 *)(iVar7 + 4);
            }
            else {
              FUN_005341c0();
              puVar6 = (undefined4 *)FUN_0041b4c0();
            }
            puVar10 = (undefined4 *)(iVar7 + 0x34);
            for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar10 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar10 = puVar10 + 1;
            }
            *(undefined4 *)(iVar7 + 0x88) = 0;
          }
          fStack_144 = *(float *)(iVar7 + 0x50);
          local_148 = *(float *)(iVar7 + 0x40);
          local_140 = *(float *)(iVar7 + 0x60);
          if (param_2[0x23] != 0) {
            if (param_2[0x20] == 0) {
              piVar8 = param_2 + 2;
            }
            else {
              FUN_005341c0();
              piVar8 = (int *)FUN_0041b4c0();
            }
            piVar11 = param_2 + 0xe;
            for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar11 = *piVar8;
              piVar8 = piVar8 + 1;
              piVar11 = piVar11 + 1;
            }
            param_2[0x23] = 0;
          }
          fStack_b8 = (float)param_2[0x19];
          iVar7 = *local_14c;
          fStack_e0 = local_148 - (float)param_2[0x11];
          fVar12 = (float10)FUN_00407c80((fStack_144 - (float)param_2[0x15]) *
                                         (fStack_144 - (float)param_2[0x15]) +
                                         (local_140 - fStack_b8) * (local_140 - fStack_b8) +
                                         fStack_e0 * fStack_e0);
          (**(code **)(iVar7 + 0x24))((float)fVar12);
          iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
          if ((*(byte *)(iVar7 + 0x90) & 2) == 0) {
            if ((*(byte *)(iVar7 + 0x90) & 1) == 0) {
              if ((*(int *)(iVar7 + 0x8c) == 0) &&
                 ((*(uint *)(iVar7 + 0xbc) & (uint)param_3) == param_4)) {
                (**(code **)(*(int *)(iVar7 + -4) + 8))(param_2,1);
              }
              fStack_110 = param_3;
              iStack_118 = param_1;
              piStack_114 = param_2;
              uStack_10c = param_4;
              uStack_108 = 1;
              FUN_00550d60(&iStack_118);
            }
            iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
            if ((*(byte *)(iVar7 + 0x90) & 1) == 0) {
              if ((*(int *)(iVar7 + 0x8c) == 0) &&
                 ((*(uint *)(iVar7 + 0xbc) & (uint)param_3) == param_4)) {
                (**(code **)(*(int *)(iVar7 + -4) + 8))(param_2,2);
              }
              piVar8 = &iStack_104;
              iStack_104 = param_1;
              piStack_100 = param_2;
              fStack_fc = param_3;
              uStack_f8 = param_4;
              uStack_f4 = 2;
              goto LAB_00550c51;
            }
          }
          else if ((*(byte *)(iVar7 + 0x90) & 1) == 0) {
            if ((*(int *)(iVar7 + 0x8c) == 0) &&
               ((*(uint *)(iVar7 + 0xbc) & (uint)param_3) == param_4)) {
              (**(code **)(*(int *)(iVar7 + -4) + 8))(param_2,0);
            }
            piVar8 = &iStack_12c;
            iStack_12c = param_1;
            piStack_128 = param_2;
            fStack_124 = param_3;
            uStack_120 = param_4;
            uStack_11c = 0;
LAB_00550c51:
            FUN_00550d60(piVar8);
          }
        }
        local_198 = (int *)((int)local_198 + 1);
      } while (local_198 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
    }
  }
  else {
    local_198 = (int *)0x0;
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
        local_194 = *(float *)(iVar7 + 100);
        local_190 = *(float *)(iVar7 + 0x68);
        local_18c = *(float *)(iVar7 + 0x6c);
        local_188 = *(undefined4 *)(iVar7 + 0x70);
        local_184 = *(undefined4 *)(iVar7 + 0x74);
        iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
        if (*(int *)(iVar7 + 0x88) != 0) {
          if (*(int *)(iVar7 + 0x7c) == 0) {
            puVar6 = (undefined4 *)(iVar7 + 4);
          }
          else {
            FUN_005341c0();
            puVar6 = (undefined4 *)FUN_0041b4c0();
          }
          puVar10 = (undefined4 *)(iVar7 + 0x34);
          for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar10 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar10 = puVar10 + 1;
          }
          *(undefined4 *)(iVar7 + 0x88) = 0;
        }
        fVar2 = local_18c * *(float *)(iVar7 + 0x3c);
        fVar3 = local_194 * *(float *)(iVar7 + 0x44);
        fVar4 = local_18c * *(float *)(iVar7 + 0x4c);
        local_18c = local_190 * *(float *)(iVar7 + 0x58) +
                    local_18c * *(float *)(iVar7 + 0x5c) + local_194 * *(float *)(iVar7 + 0x54) +
                    *(float *)(iVar7 + 0x60);
        local_188 = local_a4;
        local_194 = local_194 * *(float *)(iVar7 + 0x34) +
                    local_190 * *(float *)(iVar7 + 0x38) + fVar2 + *(float *)(iVar7 + 0x40);
        local_190 = local_190 * *(float *)(iVar7 + 0x48) + fVar4 + fVar3 + *(float *)(iVar7 + 0x50);
        local_a8 = local_18c;
        iVar7 = (**(code **)(*param_2 + 0x58))(&local_194);
        if (iVar7 != 0) {
          iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
          if (*(int *)(iVar7 + 0x88) != 0) {
            if (*(int *)(iVar7 + 0x7c) == 0) {
              puVar6 = (undefined4 *)(iVar7 + 4);
            }
            else {
              FUN_005341c0();
              puVar6 = (undefined4 *)FUN_0041b4c0();
            }
            puVar10 = (undefined4 *)(iVar7 + 0x34);
            for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar10 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar10 = puVar10 + 1;
            }
            *(undefined4 *)(iVar7 + 0x88) = 0;
          }
          local_15c = *(float *)(iVar7 + 0x40);
          local_158 = *(float *)(iVar7 + 0x50);
          local_154 = *(float *)(iVar7 + 0x60);
          if (param_2[0x23] != 0) {
            if (param_2[0x20] == 0) {
              piVar8 = param_2 + 2;
            }
            else {
              FUN_005341c0();
              piVar8 = (int *)FUN_0041b4c0();
            }
            piVar11 = param_2 + 0xe;
            for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar11 = *piVar8;
              piVar8 = piVar8 + 1;
              piVar11 = piVar11 + 1;
            }
            param_2[0x23] = 0;
          }
          piVar8 = local_14c;
          fStack_b8 = (float)param_2[0x19];
          fStack_a0 = local_15c - (float)param_2[0x11];
          iVar7 = *local_14c;
          fVar12 = (float10)FUN_00407c80(fStack_a0 * fStack_a0 +
                                         (local_158 - (float)param_2[0x15]) *
                                         (local_158 - (float)param_2[0x15]) +
                                         (local_154 - fStack_b8) * (local_154 - fStack_b8));
          (**(code **)(iVar7 + 0x24))((float)fVar12);
          (**(code **)(**(int **)(param_1 + 0x14) + 0x3c))(&fStack_160,&piStack_138,auStack_13c);
          piVar11 = local_134;
          if ((local_134 != (int *)0x0) && (piStack_138 != (int *)0x0)) {
            uStack_c4 = 0x44000000;
            FUN_005341c0();
            piVar5 = piStack_138;
            fStack_180 = (float)piVar11[0x10];
            fStack_17c = (float)piVar11[0x14];
            fStack_178 = (float)piVar11[0x18];
            FUN_005341c0();
            fStack_180 = local_15c - fStack_180;
            fStack_170 = (float)piVar5[0x10];
            fStack_17c = local_158 - fStack_17c;
            fStack_16c = (float)piVar5[0x14];
            fStack_168 = (float)piVar5[0x18];
            fStack_174 = fStack_150;
            fStack_178 = local_154 - fStack_178;
            fStack_160 = fStack_178 * fStack_178;
            fStack_d0 = 1.0 - SQRT(fStack_160 + fStack_180 * fStack_180) * 0.0005;
            if (fStack_d0 < 0.0) {
              fStack_d0 = 0.0;
            }
            fStack_d0 = fStack_d0 * 512.0;
            fStack_dc = fStack_17c;
            fStack_cc = fStack_d0;
            fStack_c8 = fStack_d0;
            fVar12 = (float10)FUN_00407c80(fStack_17c * fStack_17c + fStack_180 * fStack_180 +
                                           fStack_160);
            piVar8[0x17] = (int)fStack_174;
            fVar12 = (float10)1.0 / (fVar12 + (float10)1.1920929e-07);
            _DAT_0079aeb8 = (float)((float10)fStack_180 * fVar12);
            _DAT_0079aebc = (float)((float10)fStack_17c * fVar12);
            piVar8[0x15] = (int)_DAT_0079aebc;
            _DAT_0079aec0 = (float)(fVar12 * (float10)fStack_178);
            piVar8[0x16] = (int)_DAT_0079aec0;
            piVar8[0x14] = (int)(float)((float10)fStack_180 * fVar12);
            _DAT_0079aec4 = fStack_174;
            if (0x1d < DAT_0079ace0) {
              DAT_0079ace0 = 1;
            }
            if (DAT_0079ace4 < 0x1e) {
              DAT_0079ace4 = 1;
            }
            fStack_180 = _DAT_0079aeb8;
            fStack_17c = _DAT_0079aebc;
            fStack_178 = _DAT_0079aec0;
            (**(code **)(*(int *)piVar8[500] + 0x178))((int *)piVar8[500],0x1d,&fStack_180,1);
            fStack_180 = fStack_16c - fStack_180;
            fStack_174 = fStack_160;
            fStack_17c = fStack_168 - fStack_17c;
            fStack_178 = fStack_164 - fStack_178;
            fStack_170 = fStack_178 * fStack_178;
            local_158 = 1.0 - SQRT(fStack_170 + fStack_180 * fStack_180) * 0.0005;
            if (local_158 < 0.0) {
              local_158 = 0.0;
            }
            local_158 = local_158 * 512.0;
            local_154 = local_158;
            fStack_150 = local_158;
            fStack_fc = fStack_17c;
            fVar12 = (float10)FUN_00407c80(fStack_17c * fStack_17c + fStack_180 * fStack_180 +
                                           fStack_170);
            piVar8[0x1b] = (int)fStack_174;
            fVar12 = (float10)1.0 / (fVar12 + (float10)1.1920929e-07);
            _DAT_0079aed8 = (float)((float10)fStack_180 * fVar12);
            _DAT_0079aedc = (float)((float10)fStack_17c * fVar12);
            piVar8[0x19] = (int)_DAT_0079aedc;
            _DAT_0079aee0 = (float)(fVar12 * (float10)fStack_178);
            piVar8[0x1a] = (int)_DAT_0079aee0;
            piVar8[0x18] = (int)(float)((float10)fStack_180 * fVar12);
            _DAT_0079aee4 = fStack_174;
            if (0x1f < DAT_0079ace0) {
              DAT_0079ace0 = 1;
            }
            if (DAT_0079ace4 < 0x20) {
              DAT_0079ace4 = 1;
            }
            fStack_180 = _DAT_0079aed8;
            fStack_17c = _DAT_0079aedc;
            fStack_178 = _DAT_0079aee0;
            (**(code **)(*(int *)piVar8[500] + 0x178))((int *)piVar8[500],0x1f,&fStack_180,1);
            FUN_00514ad0();
            piVar8[0x25] = (int)fStack_144;
            piVar8[0x24] = (int)local_148;
            piVar8[0x26] = (int)local_140;
            piVar8[0x27] = 0x44000000;
            FUN_00514810();
            puVar6 = (undefined4 *)(*(int *)(*local_134 + 4) + (int)local_134);
            puVar6[1] = puVar6[1] + -1;
            uVar1 = puVar6[1];
            if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
              if ((int)uVar1 < 0) {
                (**(code **)*puVar6)(0);
              }
              else {
                (**(code **)*puVar6)(1);
              }
            }
            iVar7 = *(int *)(*piStack_138 + 4);
            piVar8 = (int *)(iVar7 + 4 + (int)piStack_138);
            *piVar8 = *piVar8 + -1;
            puVar6 = (undefined4 *)(iVar7 + (int)piStack_138);
            uVar1 = puVar6[1];
            if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
              if ((int)uVar1 < 0) {
                (**(code **)*puVar6)(0);
              }
              else {
                (**(code **)*puVar6)(1);
              }
            }
          }
          iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
          if ((*(byte *)(iVar7 + 0x90) & 2) == 0) {
            if ((*(byte *)(iVar7 + 0x90) & 1) == 0) {
              if ((*(int *)(iVar7 + 0x8c) == 0) &&
                 ((*(uint *)(iVar7 + 0xbc) & (uint)param_3) == param_4)) {
                (**(code **)(*(int *)(iVar7 + -4) + 8))(param_2,1);
              }
              iStack_118 = param_1;
              piStack_114 = param_2;
              fStack_110 = param_3;
              uStack_10c = param_4;
              uStack_108 = 1;
              FUN_00550d60(&iStack_118);
            }
            iVar7 = *(int *)(*(int *)(param_1 + 4) + DAT_0079d258[(int)local_198 * 2] * 4);
            if ((*(byte *)(iVar7 + 0x90) & 1) == 0) {
              if ((*(int *)(iVar7 + 0x8c) == 0) &&
                 ((*(uint *)(iVar7 + 0xbc) & (uint)param_3) == param_4)) {
                (**(code **)(*(int *)(iVar7 + -4) + 8))(param_2,2);
              }
              piVar8 = &iStack_12c;
              iStack_12c = param_1;
              piStack_128 = param_2;
              fStack_124 = param_3;
              uStack_120 = param_4;
              uStack_11c = 2;
              goto LAB_00550830;
            }
          }
          else if ((*(byte *)(iVar7 + 0x90) & 1) == 0) {
            if ((*(int *)(iVar7 + 0x8c) == 0) &&
               ((*(uint *)(iVar7 + 0xbc) & (uint)param_3) == param_4)) {
              (**(code **)(*(int *)(iVar7 + -4) + 8))(param_2,0);
            }
            piStack_100 = param_2;
            piVar8 = &iStack_104;
            iStack_104 = param_1;
            fStack_fc = param_3;
            uStack_f8 = param_4;
            uStack_f4 = 0;
LAB_00550830:
            FUN_00550d60(piVar8);
          }
        }
        local_198 = (int *)((int)local_198 + 1);
      } while (local_198 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
    }
  }
  (**(code **)(*local_14c + 0x24))(0);
  return;
}

