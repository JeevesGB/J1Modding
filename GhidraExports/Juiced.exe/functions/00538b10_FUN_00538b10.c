// FUN_00538b10 at 00538b10

undefined4 FUN_00538b10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *in_EAX;
  undefined4 *puVar25;
  float *pfVar26;
  float *pfVar27;
  float *unaff_ESI;
  
  fVar1 = in_EAX[4] * unaff_ESI[0xc] + unaff_ESI[0xd] * in_EAX[5] + unaff_ESI[0xe] * in_EAX[6];
  if (((fVar1 < 0.0) &&
      (fVar1 = ((*unaff_ESI - *in_EAX) * unaff_ESI[0xc] +
               (unaff_ESI[1] - in_EAX[1]) * unaff_ESI[0xd] +
               (unaff_ESI[2] - in_EAX[2]) * unaff_ESI[0xe]) / fVar1, 0.0 <= fVar1)) &&
     (fVar1 < in_EAX[8] != (fVar1 == in_EAX[8]))) {
    puVar25 = (undefined4 *)FUN_00537c00(fVar1);
    *(undefined4 *)(param_1 + 0x8bc) = *puVar25;
    *(undefined4 *)(param_1 + 0x8c0) = puVar25[1];
    *(undefined4 *)(param_1 + 0x8c4) = puVar25[2];
    *(undefined4 *)(param_1 + 0x8c8) = puVar25[3];
    *(float *)(param_1 + 0x8cc) = in_EAX[8] - fVar1;
    pfVar26 = (float *)FUN_00407de0();
    pfVar27 = (float *)FUN_00407de0();
    fVar1 = pfVar27[1];
    fVar2 = pfVar26[2];
    fVar3 = pfVar26[1];
    fVar4 = pfVar27[2];
    fVar5 = *pfVar26;
    fVar6 = pfVar27[2];
    fVar7 = *pfVar27;
    fVar8 = pfVar26[2];
    fVar9 = pfVar26[1];
    fVar10 = *pfVar27;
    fVar11 = *pfVar26;
    fVar12 = pfVar27[1];
    pfVar26 = (float *)FUN_00407de0();
    pfVar27 = (float *)FUN_00407de0();
    fVar13 = pfVar27[1];
    fVar14 = pfVar26[2];
    fVar15 = pfVar27[2];
    fVar16 = pfVar26[1];
    fVar17 = *pfVar26;
    fVar18 = pfVar27[2];
    fVar19 = pfVar26[2];
    fVar20 = *pfVar27;
    fVar21 = *pfVar27;
    fVar22 = pfVar26[1];
    fVar23 = *pfVar26;
    fVar24 = pfVar27[1];
    pfVar26 = (float *)FUN_00407de0();
    pfVar27 = (float *)FUN_00407de0();
    if (((0.0 < (fVar1 * fVar2 - fVar3 * fVar4) * unaff_ESI[0xc] +
                (fVar5 * fVar6 - fVar7 * fVar8) * unaff_ESI[0xd] +
                (fVar9 * fVar10 - fVar11 * fVar12) * unaff_ESI[0xe]) &&
        (0.0 < (fVar13 * fVar14 - fVar15 * fVar16) * unaff_ESI[0xc] +
               (fVar17 * fVar18 - fVar19 * fVar20) * unaff_ESI[0xd] +
               (fVar21 * fVar22 - fVar23 * fVar24) * unaff_ESI[0xe])) &&
       (0.0 < (pfVar27[1] * pfVar26[2] - pfVar27[2] * pfVar26[1]) * unaff_ESI[0xc] +
              (*pfVar26 * pfVar27[2] - pfVar26[2] * *pfVar27) * unaff_ESI[0xd] +
              (pfVar26[1] * *pfVar27 - pfVar27[1] * *pfVar26) * unaff_ESI[0xe])) {
      return 1;
    }
  }
  return 0;
}

