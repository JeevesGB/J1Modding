// FUN_00539100 at 00539100

undefined4 FUN_00539100(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *in_EAX;
  float *pfVar15;
  undefined4 *puVar16;
  float *unaff_EDI;
  float local_68;
  float local_64;
  float local_60;
  float local_40;
  float local_3c;
  float local_38;
  
  fVar5 = (*in_EAX - *unaff_EDI) * unaff_EDI[0xc] +
          (in_EAX[1] - unaff_EDI[1]) * unaff_EDI[0xd] + (in_EAX[2] - unaff_EDI[2]) * unaff_EDI[0xe];
  fVar6 = (in_EAX[4] - *unaff_EDI) * unaff_EDI[0xc] +
          (in_EAX[5] - unaff_EDI[1]) * unaff_EDI[0xd] + (in_EAX[6] - unaff_EDI[2]) * unaff_EDI[0xe];
  fVar7 = (in_EAX[8] - *unaff_EDI) * unaff_EDI[0xc] +
          (in_EAX[9] - unaff_EDI[1]) * unaff_EDI[0xd] + (in_EAX[10] - unaff_EDI[2]) * unaff_EDI[0xe]
  ;
  if ((((0.0 <= fVar5) && (0.0 <= fVar6)) && (0.0 <= fVar7)) ||
     (((fVar5 < 0.0 != (fVar5 == 0.0) && (fVar6 < 0.0 != (fVar6 == 0.0))) && (fVar7 < 0.0)))) {
    return 0;
  }
  fVar8 = (*unaff_EDI - *in_EAX) * in_EAX[0xc] +
          (unaff_EDI[1] - in_EAX[1]) * in_EAX[0xd] + (unaff_EDI[2] - in_EAX[2]) * in_EAX[0xe];
  fVar9 = (unaff_EDI[4] - *in_EAX) * in_EAX[0xc] +
          (unaff_EDI[5] - in_EAX[1]) * in_EAX[0xd] + (unaff_EDI[6] - in_EAX[2]) * in_EAX[0xe];
  fVar10 = (unaff_EDI[8] - *in_EAX) * in_EAX[0xc] +
           (unaff_EDI[9] - in_EAX[1]) * in_EAX[0xd] + (unaff_EDI[10] - in_EAX[2]) * in_EAX[0xe];
  if (((0.0 <= fVar8) && (0.0 <= fVar9)) && (0.0 <= fVar10)) {
    return 0;
  }
  if (((fVar8 < 0.0 != (fVar8 == 0.0)) && (fVar9 < 0.0 != (fVar9 == 0.0))) && (fVar10 < 0.0)) {
    return 0;
  }
  local_40 = in_EAX[0xd] * unaff_EDI[0xe] - in_EAX[0xe] * unaff_EDI[0xd];
  local_3c = in_EAX[0xe] * unaff_EDI[0xc] - in_EAX[0xc] * unaff_EDI[0xe];
  local_38 = in_EAX[0xc] * unaff_EDI[0xd] - in_EAX[0xd] * unaff_EDI[0xc];
  pfVar15 = (float *)FUN_00407c00();
  fVar1 = *pfVar15;
  fVar2 = pfVar15[1];
  fVar3 = pfVar15[2];
  local_60 = 0.0;
  local_64 = 0.0;
  fVar11 = fVar3 * in_EAX[2] + fVar2 * in_EAX[1] + fVar1 * *in_EAX;
  fVar12 = fVar1 * in_EAX[4] + fVar3 * in_EAX[6] + fVar2 * in_EAX[5];
  fVar13 = fVar1 * in_EAX[8] + fVar3 * in_EAX[10] + fVar2 * in_EAX[9];
  if (fVar6 * fVar5 < 0.0) {
    if (fVar7 * fVar6 < 0.0) {
      bVar4 = fVar5 != fVar6;
      if (bVar4) {
        fVar14 = fVar5 / (fVar5 - fVar6);
        FUN_00407c90(fVar14);
        FUN_00407c90(1.0 - fVar14);
        pfVar15 = (float *)FUN_00407ce0();
        local_40 = *pfVar15;
        local_3c = pfVar15[1];
        local_38 = pfVar15[2];
        local_60 = (fVar12 - fVar11) * fVar14 + fVar11;
      }
      if (fVar7 != fVar6) {
        local_64 = ((fVar12 - fVar13) * fVar7) / (fVar7 - fVar6) + fVar13;
        goto LAB_00539671;
      }
    }
    else {
      bVar4 = fVar6 != fVar5;
      if (bVar4) {
        fVar14 = fVar6 / (fVar6 - fVar5);
        FUN_00407c90(fVar14);
        FUN_00407c90(1.0 - fVar14);
        pfVar15 = (float *)FUN_00407ce0();
        local_40 = *pfVar15;
        local_3c = pfVar15[1];
        local_38 = pfVar15[2];
        local_60 = (fVar11 - fVar12) * fVar14 + fVar12;
      }
      if (fVar7 != fVar5) {
        local_64 = ((fVar11 - fVar13) * fVar7) / (fVar7 - fVar5) + fVar13;
        goto LAB_00539671;
      }
    }
  }
  else {
    bVar4 = fVar5 != fVar7;
    if (bVar4) {
      fVar14 = fVar5 / (fVar5 - fVar7);
      FUN_00407c90(fVar14);
      FUN_00407c90(1.0 - fVar14);
      pfVar15 = (float *)FUN_00407ce0();
      local_40 = *pfVar15;
      local_3c = pfVar15[1];
      local_38 = pfVar15[2];
      local_60 = (fVar13 - fVar11) * fVar14 + fVar11;
    }
    if (fVar6 != fVar7) {
      local_64 = ((fVar13 - fVar12) * fVar6) / (fVar6 - fVar7) + fVar12;
      goto LAB_00539671;
    }
  }
  bVar4 = false;
LAB_00539671:
  fVar14 = local_64;
  local_68 = 0.0;
  fVar11 = fVar2 * unaff_EDI[1] + fVar3 * unaff_EDI[2] + fVar1 * *unaff_EDI;
  fVar12 = fVar1 * unaff_EDI[4] + fVar2 * unaff_EDI[5] + fVar3 * unaff_EDI[6];
  fVar13 = fVar2 * unaff_EDI[9] + fVar1 * unaff_EDI[8] + fVar3 * unaff_EDI[10];
  if (fVar9 * fVar8 < 0.0) {
    if (fVar10 * fVar9 < 0.0) {
      if (fVar8 == fVar9) {
        bVar4 = false;
        fVar8 = fVar9;
        fVar11 = fVar12;
      }
      else {
        local_68 = ((fVar12 - fVar11) * fVar8) / (fVar8 - fVar9) + fVar11;
        fVar8 = fVar9;
        fVar11 = fVar12;
      }
    }
    else if (fVar9 == fVar8) {
      bVar4 = false;
    }
    else {
      local_68 = ((fVar11 - fVar12) * fVar9) / (fVar9 - fVar8) + fVar12;
    }
    if (fVar10 == fVar8) {
      return 0;
    }
    fVar12 = ((fVar11 - fVar13) * fVar10) / (fVar10 - fVar8) + fVar13;
  }
  else {
    if (fVar8 == fVar10) {
      bVar4 = false;
    }
    else {
      local_68 = ((fVar13 - fVar11) * fVar8) / (fVar8 - fVar10) + fVar11;
    }
    if (fVar9 == fVar10) {
      return 0;
    }
    fVar12 = ((fVar13 - fVar12) * fVar9) / (fVar9 - fVar10) + fVar12;
  }
  if (bVar4) {
    if (local_64 < local_60) {
      local_64 = local_60;
      local_60 = fVar14;
    }
    fVar8 = fVar12;
    if (fVar12 < local_68) {
      fVar8 = local_68;
      local_68 = fVar12;
    }
    if ((local_68 <= local_64) && (local_60 <= fVar8)) {
      FUN_00407ec0(local_60,local_64);
      FUN_00407c90((fVar8 + local_68) * 0.5 -
                   (local_3c * fVar2 + local_38 * fVar3 + local_40 * fVar1));
      puVar16 = (undefined4 *)FUN_00407ce0();
      *(undefined4 *)(param_1 + 0x8bc) = *puVar16;
      *(undefined4 *)(param_1 + 0x8c0) = puVar16[1];
      *(undefined4 *)(param_1 + 0x8c4) = puVar16[2];
      *(undefined4 *)(param_1 + 0x8c8) = puVar16[3];
      *(float *)(param_1 + 0x8cc) = fVar5;
      if (fVar6 < fVar5) {
        *(float *)(param_1 + 0x8cc) = fVar6;
      }
      if (fVar7 < *(float *)(param_1 + 0x8cc)) {
        *(float *)(param_1 + 0x8cc) = fVar7;
      }
      *(float *)(param_1 + 0x8cc) = -*(float *)(param_1 + 0x8cc);
      return 1;
    }
  }
  return 0;
}

