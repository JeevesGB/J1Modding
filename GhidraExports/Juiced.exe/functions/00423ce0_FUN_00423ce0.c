// FUN_00423ce0 at 00423ce0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423ce0(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int unaff_EBX;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  uint local_38;
  float local_34;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  undefined4 uStack_4;
  
  if ((*(int *)(unaff_EBX + 0x3c) != 0) && (*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) == 0)) {
    FUN_005341c0();
    uVar11 = *(uint *)(unaff_EBX + 0xc);
    uVar9 = uVar11 - 1;
    if ((int)uVar9 < 0) {
      uVar9 = *(int *)(*(int *)(unaff_EBX + 0x5c) + 0x20) - 1;
    }
    iVar7 = *(int *)(unaff_EBX + 0x5c);
    if (*(uint *)(iVar7 + 0x20) <= uVar11) {
      uVar11 = *(uint *)(iVar7 + 0x20) - 1;
    }
    iVar10 = *(int *)(*(int *)(iVar7 + 8) + uVar11 * 4);
    if (*(uint *)(iVar7 + 0x20) <= uVar9) {
      uVar9 = *(uint *)(iVar7 + 0x20) - 1;
    }
    iVar7 = *(int *)(*(int *)(iVar7 + 8) + uVar9 * 4);
    FUN_00407de0();
    FUN_00407de0();
    fVar2 = *(float *)(iVar10 + 0x14);
    fVar3 = *(float *)(iVar10 + 0x18);
    fVar4 = *(float *)(iVar10 + 0x10);
    fVar12 = (float10)FUN_00407c80(local_20 * local_20 + local_18 * local_18 + local_1c * local_1c);
    fVar5 = local_10 * local_10 + local_c * local_c + local_8 * local_8;
    fVar13 = (float10)FUN_00407c80(fVar5);
    fVar14 = (float10)FUN_00407c80(fVar5);
    fVar14 = fVar14 / ((float10)(float)fVar13 + (float10)(float)fVar12);
    if ((float10)*(float *)(unaff_EBX + 0x14) < fVar14) {
      *(float *)(unaff_EBX + 0x14) = (float)fVar14;
    }
    fVar5 = *(float *)(unaff_EBX + 0x14);
    if (0.0 <= fVar5) {
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
    }
    else {
      fVar5 = 0.0;
    }
    *(float *)(unaff_EBX + 0x14) = fVar5;
    if (0.0 < local_20 * fVar4 + local_18 * fVar3 + local_1c * fVar2) {
      *(int *)(unaff_EBX + 0xc) = *(int *)(unaff_EBX + 0xc) + 1;
      *(undefined4 *)(unaff_EBX + 0x14) = 0;
      iVar10 = *(int *)(*(int *)(unaff_EBX + 0x5c) + 0x20) + -1;
      if (iVar10 < *(int *)(unaff_EBX + 0xc)) {
        if (*(int *)(*(int *)(*(int *)(unaff_EBX + 0x5c) + 0x1c) + 0xb4) == 0) {
          *(undefined4 *)(unaff_EBX + 0xc) = 0;
        }
        else {
          *(int *)(unaff_EBX + 0xc) = iVar10;
          *(undefined4 *)(unaff_EBX + 0x3c) = 0;
        }
      }
    }
    local_38 = *(int *)(unaff_EBX + 0xc) - 1;
    if ((int)local_38 < 0) {
      local_38 = *(int *)(*(int *)(unaff_EBX + 0x5c) + 0x20) - 1;
    }
    if (*(int *)(unaff_EBX + 0x3c) != 0) {
      fVar2 = *(float *)(unaff_EBX + 0x44) * *(float *)(unaff_EBX + 0x18);
      FUN_00407ec0(*(float *)(iVar7 + 0x20) * 0.125,0x47435000);
      fVar3 = (1.0 - *(float *)(unaff_EBX + 0x14)) * *(float *)(iVar7 + 0x20);
      local_34 = 1.0 - (fVar3 - fVar2) / *(float *)(iVar7 + 0x20);
      if (fVar3 < fVar2) {
        iVar10 = *(int *)(unaff_EBX + 0x5c);
        uVar11 = *(int *)(iVar10 + 0x20) - 1;
        do {
          local_38 = local_38 + 1;
          if ((int)uVar11 < (int)local_38) {
            local_38 = uVar11;
            if (*(int *)(*(int *)(iVar10 + 0x1c) + 0xb4) != 0) break;
            local_38 = 0;
          }
          uVar9 = local_38;
          if (*(uint *)(iVar10 + 0x20) <= local_38) {
            uVar9 = *(uint *)(iVar10 + 0x20) - 1;
          }
          iVar8 = *(int *)(*(int *)(iVar10 + 8) + uVar9 * 4);
          local_34 = (fVar2 - fVar3) / *(float *)(iVar8 + 0x20);
          fVar3 = fVar3 + *(float *)(iVar8 + 0x20);
        } while (fVar3 < fVar2);
      }
      FUN_0053f980((float)(int)local_38 + local_34);
      iVar10 = *(int *)(unaff_EBX + 8);
      fVar2 = *(float *)(iVar10 + 0x10);
      fVar3 = *(float *)(iVar10 + 0x20);
      fVar4 = *(float *)(iVar10 + 0x30);
      FUN_00407de0();
      fVar12 = (float10)FUN_00407c80(local_1c * local_1c + local_18 * local_18 + local_20 * local_20
                                    );
      if ((float10)100.0 < fVar12) {
        pfVar1 = (float *)(unaff_EBX + 0x2c);
        fpatan((float10)local_20,(float10)local_18);
        fpatan((float10)local_1c,
               SQRT((float10)(local_18 * local_18) + (float10)(local_20 * local_20)));
        FUN_00407de0();
        fVar12 = (float10)FUN_00407910(local_20);
        FUN_00407910(local_1c);
        fVar13 = (float10)FUN_005347b0();
        fVar14 = (float10)param_1 * (float10)*(float *)(unaff_EBX + 0x40) * (float10)_FUN_006fe8dc;
        fVar5 = (float)fVar14;
        fVar14 = fVar14 * (float10)3.0;
        fVar12 = (float10)(float)fVar12 * fVar14;
        local_20 = (float)fVar12;
        if ((float10)fVar5 < fVar12) {
          local_20 = fVar5;
        }
        fVar6 = -fVar5;
        if (local_20 < fVar6) {
          local_20 = fVar6;
        }
        fVar14 = fVar14 * fVar13;
        if ((float10)fVar5 < fVar14) {
          fVar14 = (float10)fVar5;
        }
        if (fVar14 < (float10)fVar6) {
          fVar14 = (float10)fVar6;
        }
        *pfVar1 = local_20 + *pfVar1;
        *(float *)(unaff_EBX + 0x30) = (float)(fVar14 + (float10)*(float *)(unaff_EBX + 0x30));
        *(float *)(unaff_EBX + 0x34) = local_18 + *(float *)(unaff_EBX + 0x34);
        fVar12 = (float10)FUN_00407910(*pfVar1);
        *pfVar1 = (float)fVar12;
        fVar12 = (float10)FUN_00407910(*(undefined4 *)(unaff_EBX + 0x30));
        *(float *)(unaff_EBX + 0x30) = (float)fVar12;
        fVar12 = (float10)FUN_00407910((float)((float10)3.1415927 - fVar12));
        FUN_00534390((float)fVar12);
        if (*(int *)(unaff_EBX + 0x58) != 0) {
          fVar12 = (float10)FUN_00407910(-*pfVar1);
          FUN_00534440((float)fVar12);
        }
      }
      iVar10 = *(int *)(unaff_EBX + 0x5c);
      param_1 = param_1 * *(float *)(unaff_EBX + 0x18);
      if ((*(int *)(*(int *)(iVar10 + 0x1c) + 0xb4) != 0) &&
         (fVar5 = *(float *)(*(int *)(*(int *)(iVar10 + 8) + -4 +
                                     (*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2) * 4) +
                            0x24) -
                  (*(float *)(iVar7 + 0x20) * *(float *)(unaff_EBX + 0x14) +
                  *(float *)(iVar7 + 0x24)), fVar5 < 2000.0)) {
        param_1 = fVar5 * 0.0005 * param_1;
      }
      fVar12 = (float10)FUN_004078d0(*(undefined4 *)(unaff_EBX + 0x30));
      fVar13 = (float10)FUN_004078d0(*(undefined4 *)(unaff_EBX + 0x2c));
      fVar14 = (float10)FUN_00407960(*(undefined4 *)(unaff_EBX + 0x2c));
      fVar15 = (float10)FUN_00407960(*(undefined4 *)(unaff_EBX + 0x30));
      fVar16 = (float10)FUN_004078d0(*(undefined4 *)(unaff_EBX + 0x2c));
      *(float *)(unaff_EBX + 0x24) = (float)(fVar13 * (float10)(float)fVar12 * (float10)param_1);
      *(float *)(unaff_EBX + 0x20) = (float)(fVar14 * (float10)param_1);
      *(float *)(unaff_EBX + 0x1c) = (float)(fVar16 * (float10)(float)fVar15 * (float10)param_1);
      *(undefined4 *)(unaff_EBX + 0x28) = uStack_4;
      iVar7 = *(int *)(unaff_EBX + 8);
      fVar5 = *(float *)(unaff_EBX + 0x1c);
      fVar6 = *(float *)(unaff_EBX + 0x20);
      *(float *)(iVar7 + 0x30) = fVar4 + *(float *)(unaff_EBX + 0x24);
      *(float *)(iVar7 + 0x10) = fVar2 + fVar5;
      *(float *)(iVar7 + 0x20) = fVar3 + fVar6;
      FUN_00534170();
    }
  }
  return;
}

