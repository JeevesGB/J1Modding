// FUN_0041d970 at 0041d970

void __fastcall FUN_0041d970(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  float10 fVar19;
  float local_8;
  
  FUN_0041ab90();
  iVar15 = DAT_0075dcb0;
  if (DAT_0075dcb0 != 0) {
    uVar14 = FUN_0041ba40(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                          *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    uVar16 = uVar14 - 1;
    if ((int)uVar16 < 0) {
      uVar16 = *(int *)(iVar15 + 0x20) - 1;
    }
    uVar4 = *(uint *)(iVar15 + 0x20);
    uVar17 = uVar14 + 1;
    if ((int)uVar4 <= (int)uVar17) {
      uVar17 = 0;
    }
    if (uVar4 <= uVar14) {
      uVar14 = uVar4 - 1;
    }
    iVar15 = *(int *)(iVar15 + 8);
    pfVar5 = *(float **)(iVar15 + uVar14 * 4);
    if (uVar4 <= uVar16) {
      uVar16 = uVar4 - 1;
    }
    pfVar6 = *(float **)(iVar15 + uVar16 * 4);
    if (uVar4 <= uVar17) {
      uVar17 = uVar4 - 1;
    }
    fVar1 = *pfVar5;
    pfVar7 = *(float **)(iVar15 + uVar17 * 4);
    fVar2 = pfVar5[2];
    fVar3 = *(float *)(param_1 + 0x10);
    fVar8 = *(float *)(param_1 + 0x18);
    fVar9 = *(float *)(param_1 + 0x10) - *pfVar6;
    fVar10 = *(float *)(param_1 + 0x14) - pfVar6[1];
    local_8 = fVar8 - pfVar6[2];
    fVar11 = *(float *)(param_1 + 0x10) - *pfVar7;
    fVar12 = *(float *)(param_1 + 0x14) - pfVar7[1];
    fVar13 = fVar8 - pfVar7[2];
    fVar18 = (float10)FUN_00407c80(fVar9 * fVar9 + fVar10 * fVar10 + local_8 * local_8);
    fVar19 = (float10)FUN_00407c80(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);
    if (fVar19 < (float10)(float)fVar18) {
      fVar9 = fVar11;
      local_8 = fVar13;
    }
    fVar18 = (float10)fpatan((float10)local_8 + (float10)(fVar8 - fVar2),
                             (float10)fVar9 + (float10)(fVar3 - fVar1));
    *(float *)(param_1 + 0xb0) = (float)(-fVar18 * (float10)2.546479);
    iVar15 = _rand();
    fVar1 = (float)iVar15;
    if (iVar15 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = (fVar1 * 3.051851e-05 - 0.5) * 6.0 + *(float *)(param_1 + 0xb0);
    *(float *)(param_1 + 0xb0) = fVar1;
    if (fVar1 < 0.0) {
      *(float *)(param_1 + 0xb0) = fVar1 + 16.0;
    }
    if (16.0 < *(float *)(param_1 + 0xb0)) {
      *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0xb0) - 16.0;
    }
  }
  return;
}

