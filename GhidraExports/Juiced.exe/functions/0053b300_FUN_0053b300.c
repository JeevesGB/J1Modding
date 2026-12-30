// FUN_0053b300 at 0053b300

/* WARNING: Removing unreachable block (ram,0x0053b518) */
/* WARNING: Removing unreachable block (ram,0x0053b543) */

void FUN_0053b300(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  float *pfVar20;
  uint uVar21;
  float *pfVar22;
  int iVar23;
  uint uStack_33c;
  int iStack_334;
  int iStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 uStack_318;
  undefined4 uStack_308;
  undefined4 uStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  undefined4 uStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  undefined4 uStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  undefined4 uStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  undefined4 uStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float local_294;
  float fStack_290;
  float fStack_28c;
  float local_288;
  undefined4 local_284;
  undefined4 *local_280;
  float local_27c;
  float local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float fStack_260;
  float fStack_25c;
  undefined4 uStack_258;
  float fStack_254;
  undefined4 uStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float fStack_228;
  float fStack_224;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined4 uStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  undefined4 uStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined4 uStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined4 uStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined4 uStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 uStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_3c;
  undefined4 uStack_38;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_1c;
  undefined4 uStack_18;
  undefined1 local_10 [16];
  
  uVar21 = 0;
  if (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 5 != 0) {
    local_264 = local_294;
    iVar23 = 0;
    do {
      pfVar15 = (float *)(*(int *)(param_1 + 0x34) + iVar23);
      local_270 = *(float *)(param_1 + 0x88c) * pfVar15[4] +
                  pfVar15[5] * *(float *)(param_1 + 0x890) +
                  *(float *)(*(int *)(param_1 + 0x34) + 0x18 + iVar23) * *(float *)(param_1 + 0x894)
      ;
      local_26c = pfVar15[6] * *(float *)(param_1 + 0x8a4) +
                  *(float *)(param_1 + 0x89c) * pfVar15[4] +
                  pfVar15[5] * *(float *)(param_1 + 0x8a0);
      local_298 = pfVar15[5] * *(float *)(param_1 + 0x8b0) +
                  *(float *)(param_1 + 0x8ac) * pfVar15[4] +
                  pfVar15[6] * *(float *)(param_1 + 0x8b4);
      local_280 = (undefined4 *)
                  (*(float *)(param_1 + 0x88c) * *pfVar15 +
                   *(float *)(param_1 + 0x894) * pfVar15[2] +
                   *(float *)(param_1 + 0x890) * pfVar15[1] + *(float *)(param_1 + 0x898));
      local_27c = *(float *)(param_1 + 0x8a4) * pfVar15[2] +
                  pfVar15[1] * *(float *)(param_1 + 0x8a0) + *pfVar15 * *(float *)(param_1 + 0x89c)
                  + *(float *)(param_1 + 0x8a8);
      local_288 = *(float *)(param_1 + 0x8ac) * *pfVar15 +
                  pfVar15[1] * *(float *)(param_1 + 0x8b0) +
                  pfVar15[2] * *(float *)(param_1 + 0x8b4) + *(float *)(param_1 + 0x8b8);
      local_278 = local_288;
      local_268 = local_298;
      FUN_0053a530();
      uVar21 = uVar21 + 1;
      iVar23 = iVar23 + 0x20;
    } while (uVar21 < (uint)(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 5));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar23 = *(int *)(param_1 + 0x884);
    pfVar15 = (float *)(param_1 + 0x88c);
    pfVar16 = (float *)FUN_0049f630();
    local_238 = *pfVar16 * *(float *)(iVar23 + 0x10) +
                pfVar16[1] * *(float *)(iVar23 + 0x14) + pfVar16[2] * *(float *)(iVar23 + 0x18) +
                pfVar16[3];
    local_234 = pfVar16[8] * *(float *)(iVar23 + 0x10) +
                pfVar16[9] * *(float *)(iVar23 + 0x14) + pfVar16[10] * *(float *)(iVar23 + 0x18) +
                pfVar16[0xb];
    fVar5 = *(float *)(iVar23 + 0x20);
    local_230 = local_238 - fVar5;
    local_22c = local_234 - fVar5;
    local_238 = local_238 + fVar5;
    local_234 = local_234 + fVar5;
    *(undefined4 *)(param_1 + 0x8f4) = *(undefined4 *)(param_1 + 0x8f0);
    *(undefined4 *)(param_1 + 0x904) = *(undefined4 *)(param_1 + 0x900);
    iVar23 = *(int *)(param_1 + 0x884);
    if ((((*(int *)(iVar23 + 0xa0) == 0) || (local_22c <= *(float *)(iVar23 + 0x94))) ||
        (*(float *)(iVar23 + 0x9c) <= local_234)) ||
       ((local_230 <= *(float *)(iVar23 + 0x90) || (*(float *)(iVar23 + 0x98) <= local_238)))) {
      *(undefined4 *)(iVar23 + 0xa0) = 0;
      local_280 = *(undefined4 **)(param_1 + 0x30);
      local_26c = (float)local_280[2];
      local_274 = *local_280;
      local_27c = (float)local_280[0x16];
      local_270 = (float)local_280[1];
      local_268 = (float)local_280[3];
      local_278 = 0.0;
      local_144 = local_26c;
      local_140 = local_268;
    }
    else {
      local_280 = *(undefined4 **)(iVar23 + 0x84);
      local_27c = *(float *)(iVar23 + 0x88);
      local_278 = *(float *)(iVar23 + 0x8c);
      local_274 = *(undefined4 *)(iVar23 + 0x90);
      local_270 = *(float *)(iVar23 + 0x94);
      local_26c = *(float *)(iVar23 + 0x98);
      local_268 = *(float *)(iVar23 + 0x9c);
    }
    FUN_0053ac30(&local_280,&local_230,&local_238,1);
    (**(code **)(**(int **)(param_1 + 0x884) + 4))(local_10);
    uStack_328 = 0;
    if (*(int *)(param_1 + 0x8f4) - *(int *)(param_1 + 0x8f0) >> 2 != 0) {
      do {
        pbVar1 = (byte *)(*(int *)(param_1 + 0x20) +
                         *(int *)(*(int *)(param_1 + 0x8f0) + uStack_328 * 4));
        *pbVar1 = *pbVar1 & 0x7f;
        iVar23 = *(int *)(param_1 + 0x14);
        piVar2 = (int *)(*(int *)(param_1 + 0x8f0) + uStack_328 * 4);
        piVar3 = (int *)(*(int *)(param_1 + 0x1c) + *piVar2 * 0x1c);
        pfVar20 = (float *)(piVar3[1] * 0x10 + iVar23);
        pfVar16 = (float *)(piVar3[2] * 0x10 + iVar23);
        pfVar22 = (float *)(*piVar3 * 0x10 + iVar23);
        fStack_2f4 = *pfVar22;
        fStack_2f0 = pfVar22[1];
        fStack_2ec = pfVar22[2];
        fStack_2e4 = *pfVar20;
        fStack_2e0 = pfVar20[1];
        fStack_2dc = pfVar20[2];
        fStack_2d4 = *pfVar16;
        fStack_2d0 = pfVar16[1];
        fStack_2cc = pfVar16[2];
        fStack_2c4 = (float)piVar3[3];
        fStack_2bc = (float)piVar3[5];
        fStack_2c0 = (float)piVar3[4];
        fStack_1cc = fStack_2c4 * *pfVar15 +
                     fStack_2c0 * *(float *)(param_1 + 0x890) +
                     fStack_2bc * *(float *)(param_1 + 0x894);
        fStack_1c8 = fStack_2c4 * *(float *)(param_1 + 0x89c) +
                     fStack_2bc * *(float *)(param_1 + 0x8a4) +
                     fStack_2c0 * *(float *)(param_1 + 0x8a0);
        fStack_2ac = fStack_2c4 * *(float *)(param_1 + 0x8ac) +
                     fStack_2c0 * *(float *)(param_1 + 0x8b0) +
                     fStack_2bc * *(float *)(param_1 + 0x8b4);
        fStack_1dc = fStack_2d4 * *pfVar15 +
                     fStack_2d0 * *(float *)(param_1 + 0x890) +
                     fStack_2cc * *(float *)(param_1 + 0x894) + *(float *)(param_1 + 0x898);
        fStack_1d8 = fStack_2d4 * *(float *)(param_1 + 0x89c) +
                     fStack_2cc * *(float *)(param_1 + 0x8a4) +
                     fStack_2d0 * *(float *)(param_1 + 0x8a0) + *(float *)(param_1 + 0x8a8);
        fStack_1d4 = fStack_2d4 * *(float *)(param_1 + 0x8ac) +
                     fStack_2d0 * *(float *)(param_1 + 0x8b0) +
                     fStack_2cc * *(float *)(param_1 + 0x8b4) + *(float *)(param_1 + 0x8b8);
        fStack_1ec = fStack_2e4 * *pfVar15 +
                     fStack_2e0 * *(float *)(param_1 + 0x890) +
                     fStack_2dc * *(float *)(param_1 + 0x894) + *(float *)(param_1 + 0x898);
        fStack_1e8 = fStack_2e4 * *(float *)(param_1 + 0x89c) +
                     fStack_2dc * *(float *)(param_1 + 0x8a4) +
                     fStack_2e0 * *(float *)(param_1 + 0x8a0) + *(float *)(param_1 + 0x8a8);
        fStack_1e4 = fStack_2e4 * *(float *)(param_1 + 0x8ac) +
                     fStack_2e0 * *(float *)(param_1 + 0x8b0) +
                     fStack_2dc * *(float *)(param_1 + 0x8b4) + *(float *)(param_1 + 0x8b8);
        fStack_1fc = fStack_2f4 * *pfVar15 +
                     fStack_2f0 * *(float *)(param_1 + 0x890) +
                     fStack_2ec * *(float *)(param_1 + 0x894) + *(float *)(param_1 + 0x898);
        uStack_1f0 = uStack_318;
        uStack_1c0 = uStack_2a8;
        fStack_1f8 = fStack_2f4 * *(float *)(param_1 + 0x89c) +
                     fStack_2f0 * *(float *)(param_1 + 0x8a0) +
                     fStack_2ec * *(float *)(param_1 + 0x8a4) + *(float *)(param_1 + 0x8a8);
        uStack_1d0 = uStack_2f8;
        fStack_1f4 = fStack_2ec * *(float *)(param_1 + 0x8b4) +
                     fStack_2f0 * *(float *)(param_1 + 0x8b0) +
                     fStack_2f4 * *(float *)(param_1 + 0x8ac) + *(float *)(param_1 + 0x8b8);
        uStack_1e0 = uStack_308;
        uVar21 = (uint)*(byte *)(*piVar2 + *(int *)(param_1 + 0x20));
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + uVar21 * 0x18);
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + uVar21 * 0x18);
        uVar7 = puVar4[2];
        fVar5 = (float)puVar4[4];
        *(float *)(param_1 + 0x8ec) = fVar5;
        if (fVar5 < -100.0) {
          *(undefined4 *)(param_1 + 0x8ec) = 0;
        }
        iVar23 = 0;
        uStack_32c = 0;
        fStack_1c4 = fStack_2ac;
        fStack_1bc = fStack_1fc;
        fStack_1b8 = fStack_1f8;
        fStack_1b4 = fStack_1f4;
        fStack_1ac = fStack_1ec;
        fStack_1a8 = fStack_1e8;
        fStack_1a4 = fStack_1e4;
        fStack_19c = fStack_1dc;
        fStack_198 = fStack_1d8;
        fStack_194 = fStack_1d4;
        if ((*(int *)(*(int *)(param_1 + 0x884) + 0x7c) != 0) &&
           (iVar19 = *(int *)(*(int *)(param_1 + 0x884) + 200), uStack_33c = 0,
           *(int *)(iVar19 + 0x4c) - *(int *)(iVar19 + 0x48) >> 5 != 0)) {
          do {
            if ((uStack_33c & 1) == 0) {
              uVar18 = 3;
              pfVar16 = &fStack_124;
              pfVar20 = &fStack_1bc;
            }
            else {
              pfVar16 = &fStack_1bc;
              pfVar20 = &fStack_124;
              uVar18 = uStack_32c;
            }
            FUN_00537d40(param_1,pfVar20,uVar18,pfVar16,
                         *(int *)(*(int *)(*(int *)(param_1 + 0x884) + 200) + 0x48) + iVar23);
            iVar19 = *(int *)(*(int *)(param_1 + 0x884) + 200);
            uStack_33c = uStack_33c + 1;
            iVar23 = iVar23 + 0x20;
          } while (uStack_33c < (uint)(*(int *)(iVar19 + 0x4c) - *(int *)(iVar19 + 0x48) >> 5));
        }
        uVar21 = 0;
        if (*(int *)(*(int *)(param_1 + 0x884) + 0x7c) != 0) {
          iVar23 = *(int *)(*(int *)(param_1 + 0x884) + 200);
          iVar19 = *(int *)(iVar23 + 0x5c) - *(int *)(iVar23 + 0x58);
          iVar23 = iVar19 >> 0x1f;
          if (iVar19 / 0x24 + iVar23 != iVar23) {
            uStack_33c = 0;
            do {
              iVar19 = *(int *)(*(int *)(*(int *)(param_1 + 0x884) + 200) + 0x58) + uStack_33c;
              iVar23 = thunk_FUN_0041a8eb(param_1,iVar19,3);
              if (iVar23 != 0) {
                fVar5 = *(float *)(param_1 + 0x8ec);
                fStack_290 = fVar5 * fStack_1c8;
                fStack_28c = fVar5 * fStack_1c4;
                *(float *)(param_1 + 0x8bc) = fStack_1cc * fVar5 + *(float *)(param_1 + 0x8bc);
                *(float *)(param_1 + 0x8c0) = fStack_290 + *(float *)(param_1 + 0x8c0);
                *(float *)(param_1 + 0x8c4) = fStack_28c + *(float *)(param_1 + 0x8c4);
                fVar5 = *(float *)(param_1 + 0x8ec) + *(float *)(param_1 + 0x8cc);
                *(float *)(param_1 + 0x8cc) = fVar5;
                if (0.0 < fVar5) {
                  local_284 = *(undefined4 *)(iVar19 + 0x20);
                  local_270 = *(float *)(param_1 + 0x8c0);
                  local_26c = *(float *)(param_1 + 0x8c4);
                  local_274 = *(undefined4 *)(param_1 + 0x8bc);
                  local_268 = *(float *)(param_1 + 0x8c8);
                  local_264 = fStack_1cc;
                  fStack_260 = fStack_1c8;
                  uStack_250 = *(undefined4 *)(param_1 + 0x888);
                  uStack_258 = uStack_1c0;
                  fStack_25c = fStack_1c4;
                  local_280 = puVar4;
                  local_27c = (float)uVar6;
                  local_278 = (float)uVar7;
                  fStack_254 = fVar5;
                  (**(code **)(**(int **)(param_1 + 0x884) + 8))(&local_284);
                }
              }
              iVar23 = *(int *)(*(int *)(param_1 + 0x884) + 200);
              uStack_33c = uStack_33c + 0x24;
              uVar21 = uVar21 + 1;
            } while (uVar21 < (uint)((*(int *)(iVar23 + 0x5c) - *(int *)(iVar23 + 0x58)) / 0x24));
          }
          iVar23 = *(int *)(*(int *)(param_1 + 0x884) + 200);
          iVar19 = *(int *)(iVar23 + 0x6c) - *(int *)(iVar23 + 0x68);
          iVar23 = iVar19 >> 0x1f;
          uVar21 = 0;
          if (iVar19 / 0x28 + iVar23 != iVar23) {
            iVar23 = 0;
            do {
              iVar19 = *(int *)(*(int *)(*(int *)(param_1 + 0x884) + 200) + 0x68);
              iVar17 = FUN_00538b10(param_1);
              if (iVar17 != 0) {
                fVar5 = *(float *)(param_1 + 0x8ec);
                fStack_2a0 = fVar5 * fStack_1c8;
                fStack_29c = fVar5 * fStack_1c4;
                *(float *)(param_1 + 0x8bc) = fStack_1cc * fVar5 + *(float *)(param_1 + 0x8bc);
                *(float *)(param_1 + 0x8c0) = fStack_2a0 + *(float *)(param_1 + 0x8c0);
                *(float *)(param_1 + 0x8c4) = fStack_29c + *(float *)(param_1 + 0x8c4);
                fVar5 = *(float *)(param_1 + 0x8ec) + *(float *)(param_1 + 0x8cc);
                *(float *)(param_1 + 0x8cc) = fVar5;
                if (0.0 < fVar5) {
                  uStack_15c = *(undefined4 *)(iVar19 + iVar23 + 0x24);
                  uStack_148 = *(undefined4 *)(param_1 + 0x8c0);
                  local_144 = *(undefined4 *)(param_1 + 0x8c4);
                  uStack_14c = *(undefined4 *)(param_1 + 0x8bc);
                  local_140 = *(undefined4 *)(param_1 + 0x8c8);
                  fStack_13c = fStack_1cc;
                  fStack_138 = fStack_1c8;
                  uStack_128 = *(undefined4 *)(param_1 + 0x888);
                  uStack_130 = uStack_1c0;
                  fStack_134 = fStack_1c4;
                  puStack_158 = puVar4;
                  fStack_154 = (float)uVar6;
                  uStack_150 = uVar7;
                  fStack_12c = fVar5;
                  (**(code **)(**(int **)(param_1 + 0x884) + 8))(&uStack_15c);
                }
              }
              iVar19 = *(int *)(*(int *)(param_1 + 0x884) + 200);
              iVar23 = iVar23 + 0x28;
              uVar21 = uVar21 + 1;
            } while (uVar21 < (uint)((*(int *)(iVar19 + 0x6c) - *(int *)(iVar19 + 0x68)) / 0x28));
          }
        }
        if (*(int *)(*(int *)(param_1 + 0x884) + 0x80) != 0) {
          *(undefined4 **)(param_1 + 0x8e0) = puVar4;
          *(undefined4 *)(param_1 + 0x8e4) = uVar6;
          *(undefined4 *)(param_1 + 0x8e8) = uVar7;
          FUN_0053a090(&fStack_1fc);
        }
        uStack_328 = uStack_328 + 1;
      } while (uStack_328 < (uint)(*(int *)(param_1 + 0x8f4) - *(int *)(param_1 + 0x8f0) >> 2));
    }
    uStack_328 = 0;
    if (*(int *)(param_1 + 0x904) - *(int *)(param_1 + 0x900) >> 2 != 0) {
      do {
        pbVar1 = (byte *)(*(int *)(param_1 + 0x2c) +
                         *(int *)(*(int *)(param_1 + 0x900) + uStack_328 * 4));
        *pbVar1 = *pbVar1 & 0x7f;
        iVar23 = *(int *)(*(int *)(param_1 + 0x900) + uStack_328 * 4);
        fVar5 = (float)(*(int *)(param_1 + 0xc) +
                       (uint)*(byte *)(iVar23 + *(int *)(param_1 + 0x2c)) * 0x18);
        iVar23 = iVar23 * 0x20;
        fStack_20c = *(float *)(iVar23 + *(int *)(param_1 + 0x28));
        pfVar16 = (float *)(iVar23 + *(int *)(param_1 + 0x28));
        fStack_204 = pfVar16[2];
        fStack_21c = pfVar16[8];
        fStack_208 = pfVar16[1] + *(float *)((int)fVar5 + 0x10);
        local_22c = *pfVar16;
        fStack_24c = pfVar16[4];
        fStack_218 = pfVar16[9] + *(float *)((int)fVar5 + 0x10);
        fStack_244 = pfVar16[6];
        fStack_214 = pfVar16[10];
        fStack_228 = pfVar16[1] + *(float *)((int)fVar5 + 0x14);
        fStack_224 = pfVar16[2];
        fStack_248 = pfVar16[5];
        fStack_f4 = fStack_248 * *(float *)(param_1 + 0x890) +
                    fStack_244 * *(float *)(param_1 + 0x894) + fStack_24c * *pfVar15;
        fStack_f0 = fStack_244 * *(float *)(param_1 + 0x8a4) +
                    fStack_24c * *(float *)(param_1 + 0x89c) +
                    fStack_248 * *(float *)(param_1 + 0x8a0);
        fStack_ec = fStack_248 * *(float *)(param_1 + 0x8b0) +
                    fStack_244 * *(float *)(param_1 + 0x8b4) +
                    fStack_24c * *(float *)(param_1 + 0x8ac);
        fStack_104 = fStack_228 * *(float *)(param_1 + 0x890) +
                     fStack_224 * *(float *)(param_1 + 0x894) + local_22c * *pfVar15 +
                     *(float *)(param_1 + 0x898);
        fStack_100 = fStack_224 * *(float *)(param_1 + 0x8a4) +
                     local_22c * *(float *)(param_1 + 0x89c) +
                     fStack_228 * *(float *)(param_1 + 0x8a0) + *(float *)(param_1 + 0x8a8);
        fStack_fc = fStack_228 * *(float *)(param_1 + 0x8b0) +
                    fStack_224 * *(float *)(param_1 + 0x8b4) +
                    local_22c * *(float *)(param_1 + 0x8ac) + *(float *)(param_1 + 0x8b8);
        fStack_114 = fStack_218 * *(float *)(param_1 + 0x890) +
                     fStack_214 * *(float *)(param_1 + 0x894) + fStack_21c * *pfVar15 +
                     *(float *)(param_1 + 0x898);
        fStack_110 = fStack_214 * *(float *)(param_1 + 0x8a4) +
                     fStack_21c * *(float *)(param_1 + 0x89c) +
                     fStack_218 * *(float *)(param_1 + 0x8a0) + *(float *)(param_1 + 0x8a8);
        fStack_10c = fStack_218 * *(float *)(param_1 + 0x8b0) +
                     fStack_214 * *(float *)(param_1 + 0x8b4) +
                     fStack_21c * *(float *)(param_1 + 0x8ac) + *(float *)(param_1 + 0x8b8);
        fStack_2a4 = fStack_208 * *(float *)(param_1 + 0x890) +
                     fStack_204 * *(float *)(param_1 + 0x894) + fStack_20c * *pfVar15 +
                     *(float *)(param_1 + 0x898);
        fStack_2a0 = fStack_204 * *(float *)(param_1 + 0x8a4) +
                     fStack_20c * *(float *)(param_1 + 0x89c) +
                     fStack_208 * *(float *)(param_1 + 0x8a0) + *(float *)(param_1 + 0x8a8);
        fStack_118 = local_298;
        uStack_108 = uStack_28;
        uStack_f8 = uStack_48;
        uStack_e8 = uStack_38;
        fStack_29c = fStack_208 * *(float *)(param_1 + 0x8b0) +
                     fStack_204 * *(float *)(param_1 + 0x8b4) +
                     fStack_20c * *(float *)(param_1 + 0x8ac) + *(float *)(param_1 + 0x8b8);
        fVar8 = *pfVar16;
        fVar9 = pfVar16[2];
        fVar12 = pfVar16[1] + *(float *)((int)fVar5 + 0x14);
        fVar10 = pfVar16[8];
        fVar11 = pfVar16[10];
        fVar13 = pfVar16[9] + *(float *)((int)fVar5 + 0x10);
        fStack_2b4 = pfVar16[4];
        fStack_2b0 = pfVar16[5];
        fVar14 = pfVar16[9] + *(float *)((int)fVar5 + 0x14);
        fStack_2ac = pfVar16[6];
        fStack_18c = fStack_2b0 * *(float *)(param_1 + 0x890) +
                     fStack_2ac * *(float *)(param_1 + 0x894) + fStack_2b4 * *pfVar15;
        fStack_188 = fStack_2b0 * *(float *)(param_1 + 0x8a0) +
                     fStack_2ac * *(float *)(param_1 + 0x8a4) +
                     fStack_2b4 * *(float *)(param_1 + 0x89c);
        local_27c = fStack_2ac * *(float *)(param_1 + 0x8b4) +
                    fStack_2b0 * *(float *)(param_1 + 0x8b0) +
                    fStack_2b4 * *(float *)(param_1 + 0x8ac);
        fStack_19c = fVar14 * *(float *)(param_1 + 0x890) +
                     fVar11 * *(float *)(param_1 + 0x894) + fVar10 * *pfVar15 +
                     *(float *)(param_1 + 0x898);
        fStack_198 = fVar14 * *(float *)(param_1 + 0x8a0) +
                     fVar11 * *(float *)(param_1 + 0x8a4) + fVar10 * *(float *)(param_1 + 0x89c) +
                     *(float *)(param_1 + 0x8a8);
        fStack_194 = fVar11 * *(float *)(param_1 + 0x8b4) +
                     fVar14 * *(float *)(param_1 + 0x8b0) + fVar10 * *(float *)(param_1 + 0x8ac) +
                     *(float *)(param_1 + 0x8b8);
        fStack_1ac = fVar13 * *(float *)(param_1 + 0x890) +
                     fVar11 * *(float *)(param_1 + 0x894) + fVar10 * *pfVar15 +
                     *(float *)(param_1 + 0x898);
        fStack_1a8 = fVar13 * *(float *)(param_1 + 0x8a0) +
                     fVar11 * *(float *)(param_1 + 0x8a4) + fVar10 * *(float *)(param_1 + 0x89c) +
                     *(float *)(param_1 + 0x8a8);
        fStack_1a4 = fVar11 * *(float *)(param_1 + 0x8b4) +
                     fVar13 * *(float *)(param_1 + 0x8b0) + fVar10 * *(float *)(param_1 + 0x8ac) +
                     *(float *)(param_1 + 0x8b8);
        local_294 = fVar12 * *(float *)(param_1 + 0x890) +
                    fVar9 * *(float *)(param_1 + 0x894) + fVar8 * *pfVar15 +
                    *(float *)(param_1 + 0x898);
        fStack_1b0 = local_288;
        fStack_290 = fVar12 * *(float *)(param_1 + 0x8a0) +
                     fVar9 * *(float *)(param_1 + 0x8a4) + fVar8 * *(float *)(param_1 + 0x89c) +
                     *(float *)(param_1 + 0x8a8);
        fStack_28c = fVar9 * *(float *)(param_1 + 0x8b4) +
                     fVar12 * *(float *)(param_1 + 0x8b0) + fVar8 * *(float *)(param_1 + 0x8ac) +
                     *(float *)(param_1 + 0x8b8);
        uStack_1a0 = uStack_18;
        uStack_180 = local_278;
        uStack_190 = uStack_150;
        fVar8 = *(float *)((int)fVar5 + 4);
        uVar6 = *(undefined4 *)((int)fVar5 + 8);
        fStack_1bc = local_294;
        fStack_1b8 = fStack_290;
        fStack_1b4 = fStack_28c;
        fStack_184 = local_27c;
        fStack_154 = fStack_194;
        fStack_124 = fStack_2a4;
        fStack_120 = fStack_2a0;
        fStack_11c = fStack_29c;
        fStack_4c = fStack_fc;
        fStack_3c = fStack_ec;
        fStack_2c = fStack_10c;
        fStack_1c = fStack_1a4;
        if (*(int *)(*(int *)(param_1 + 0x884) + 0x7c) != 0) {
          iVar23 = *(int *)(*(int *)(param_1 + 0x884) + 200);
          iVar19 = *(int *)(iVar23 + 0x5c) - *(int *)(iVar23 + 0x58);
          iVar23 = iVar19 >> 0x1f;
          uStack_33c = 0;
          if (iVar19 / 0x24 + iVar23 != iVar23) {
            iStack_334 = 0;
            do {
              iVar19 = *(int *)(*(int *)(*(int *)(param_1 + 0x884) + 200) + 0x58) + iStack_334;
              iVar23 = thunk_FUN_0041a8eb(param_1,iVar19,3);
              if (iVar23 != 0) {
                uStack_d0 = *(undefined4 *)(iVar19 + 0x20);
                uStack_c0 = *(undefined4 *)(param_1 + 0x8bc);
                uStack_bc = *(undefined4 *)(param_1 + 0x8c0);
                uStack_b4 = *(undefined4 *)(param_1 + 0x8c8);
                uStack_b8 = *(undefined4 *)(param_1 + 0x8c4);
                fStack_b0 = fStack_100;
                uStack_a8 = uStack_f8;
                uStack_9c = *(undefined4 *)(param_1 + 0x888);
                fStack_ac = fStack_fc;
                uStack_a0 = *(undefined4 *)(param_1 + 0x8cc);
                fStack_a4 = fStack_f4;
                fStack_cc = fVar5;
                (**(code **)(**(int **)(param_1 + 0x884) + 8))(&uStack_d0);
              }
              iVar23 = thunk_FUN_0041a8eb(param_1,iVar19,3);
              if (iVar23 != 0) {
                uStack_8c = *(undefined4 *)(iVar19 + 0x20);
                uStack_7c = *(undefined4 *)(param_1 + 0x8bc);
                uStack_74 = *(undefined4 *)(param_1 + 0x8c4);
                uStack_70 = *(undefined4 *)(param_1 + 0x8c8);
                uStack_78 = *(undefined4 *)(param_1 + 0x8c0);
                fStack_68 = fStack_188;
                uStack_5c = *(undefined4 *)(param_1 + 0x8cc);
                fStack_64 = fStack_184;
                uStack_58 = *(undefined4 *)(param_1 + 0x888);
                fStack_6c = fStack_18c;
                uStack_60 = uStack_180;
                fStack_88 = fVar5;
                fStack_84 = fVar8;
                uStack_80 = uVar6;
                (**(code **)(**(int **)(param_1 + 0x884) + 8))(&uStack_8c);
              }
              iVar23 = *(int *)(*(int *)(param_1 + 0x884) + 200);
              iStack_334 = iStack_334 + 0x24;
              uStack_33c = uStack_33c + 1;
            } while (uStack_33c < (uint)((*(int *)(iVar23 + 0x5c) - *(int *)(iVar23 + 0x58)) / 0x24)
                    );
          }
          iVar23 = *(int *)(*(int *)(param_1 + 0x884) + 200);
          iVar19 = *(int *)(iVar23 + 0x6c) - *(int *)(iVar23 + 0x68);
          iVar23 = iVar19 >> 0x1f;
          uStack_33c = 0;
          if (iVar19 / 0x28 + iVar23 != iVar23) {
            iStack_330 = 0;
            do {
              iVar23 = *(int *)(*(int *)(*(int *)(param_1 + 0x884) + 200) + 0x68) + iStack_330;
              iVar19 = FUN_00538b10(param_1);
              if (iVar19 != 0) {
                fStack_1fc = *(float *)(iVar23 + 0x24);
                fStack_1ec = *(float *)(param_1 + 0x8bc);
                fStack_1e4 = *(float *)(param_1 + 0x8c4);
                uStack_1e0 = *(undefined4 *)(param_1 + 0x8c8);
                fStack_1e8 = *(float *)(param_1 + 0x8c0);
                fStack_1d8 = fStack_f0;
                fStack_1cc = *(float *)(param_1 + 0x8cc);
                fStack_1d4 = fStack_ec;
                fStack_1c8 = *(float *)(param_1 + 0x888);
                fStack_1dc = fStack_f4;
                uStack_1d0 = uStack_e8;
                fStack_1f8 = fVar5;
                fStack_1f4 = fVar8;
                uStack_1f0 = uVar6;
                (**(code **)(**(int **)(param_1 + 0x884) + 8))(&fStack_1fc);
              }
              iVar19 = FUN_00538b10(param_1);
              if (iVar19 != 0) {
                fStack_2f4 = *(float *)(iVar23 + 0x24);
                fStack_2e4 = *(float *)(param_1 + 0x8bc);
                fStack_2dc = *(float *)(param_1 + 0x8c4);
                uStack_2d8 = *(undefined4 *)(param_1 + 0x8c8);
                fStack_2e0 = *(float *)(param_1 + 0x8c0);
                fStack_2d0 = fStack_188;
                fStack_2c4 = *(float *)(param_1 + 0x8cc);
                fStack_2cc = fStack_184;
                fStack_2c0 = *(float *)(param_1 + 0x888);
                fStack_2d4 = fStack_18c;
                uStack_2c8 = uStack_180;
                fStack_2f0 = fVar5;
                fStack_2ec = fVar8;
                uStack_2e8 = uVar6;
                (**(code **)(**(int **)(param_1 + 0x884) + 8))(&fStack_2f4);
              }
              iVar23 = *(int *)(*(int *)(param_1 + 0x884) + 200);
              iStack_330 = iStack_330 + 0x28;
              uStack_33c = uStack_33c + 1;
            } while (uStack_33c < (uint)((*(int *)(iVar23 + 0x6c) - *(int *)(iVar23 + 0x68)) / 0x28)
                    );
          }
        }
        if (((*(int *)(*(int *)(param_1 + 0x884) + 0x80) != 0) &&
            (iVar23 = *(int *)(*(int *)(*(int *)(param_1 + 0x884) + 200) + 0x88), iVar23 != 0)) &&
           (*(int *)(iVar23 + 0x20) != 0)) {
          *(undefined4 *)(param_1 + 0x8e0) = 0;
          *(float *)(param_1 + 0x8e4) = fVar8;
          *(undefined4 *)(param_1 + 0x8e8) = uVar6;
          FUN_0053a090(&fStack_124);
          FUN_0053a090(&uStack_1c0);
        }
        uStack_328 = uStack_328 + 1;
      } while (uStack_328 < (uint)(*(int *)(param_1 + 0x904) - *(int *)(param_1 + 0x900) >> 2));
    }
  }
  return;
}

