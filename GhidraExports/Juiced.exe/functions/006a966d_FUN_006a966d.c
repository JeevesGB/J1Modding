// FUN_006a966d at 006a966d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a966d(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  fVar6 = (float)(*param_1 & _DAT_0070f230);
  fVar10 = (float)(param_1[1] & uRam0070f234);
  fVar14 = (float)(param_1[2] & uRam0070f238);
  fVar18 = (float)(param_1[3] & uRam0070f23c);
  uVar22 = param_1[1] & uRam0070f224;
  uVar23 = param_1[2] & uRam0070f228;
  uVar24 = param_1[3] & uRam0070f22c;
  fVar7 = fVar6 * _DAT_0070f210 + _DAT_0070f1c0;
  fVar11 = fVar10 * fRam0070f214 + fRam0070f1c4;
  fVar15 = fVar14 * fRam0070f218 + fRam0070f1c8;
  fVar19 = fVar18 * fRam0070f21c + fRam0070f1cc;
  fVar8 = fVar7 - _DAT_0070f1c0;
  fVar12 = fVar11 - fRam0070f1c4;
  fVar16 = fVar15 - fRam0070f1c8;
  fVar20 = fVar19 - fRam0070f1cc;
  fVar6 = (((fVar6 - _DAT_0070f200 * fVar8) - _DAT_0070f1f0 * fVar8) - _DAT_0070f1e0 * fVar8) -
          _DAT_0070f1d0 * fVar8;
  fVar8 = (((fVar10 - fRam0070f204 * fVar12) - fRam0070f1f4 * fVar12) - fRam0070f1e4 * fVar12) -
          fRam0070f1d4 * fVar12;
  fVar10 = (((fVar14 - fRam0070f208 * fVar16) - fRam0070f1f8 * fVar16) - fRam0070f1e8 * fVar16) -
           fRam0070f1d8 * fVar16;
  fVar12 = (((fVar18 - fRam0070f20c * fVar20) - fRam0070f1fc * fVar20) - fRam0070f1ec * fVar20) -
           fRam0070f1dc * fVar20;
  fVar14 = fVar6 * fVar6;
  fVar16 = fVar8 * fVar8;
  fVar18 = fVar10 * fVar10;
  fVar20 = fVar12 * fVar12;
  uVar25 = (uint)fVar7 & (uint)PTR_LAB_0070f190;
  uVar26 = (uint)fVar11 & (uint)PTR_LAB_0070f194;
  uVar27 = (uint)fVar15 & (uint)PTR_LAB_0070f198;
  uVar28 = (uint)fVar19 & (uint)PTR_LAB_0070f19c;
  uVar9 = uVar25 & _DAT_0070f180;
  uVar13 = uVar26 & uRam0070f184;
  uVar17 = uVar27 & uRam0070f188;
  uVar21 = uVar28 & uRam0070f18c;
  uVar1 = uVar26 - uVar13 & _DAT_0070f170;
  uVar2 = uVar27 - uVar17 & _DAT_0070f170;
  uVar3 = uVar28 - uVar21 & _DAT_0070f170;
  uVar4 = uVar25 + uVar9 & _DAT_0070f170;
  uVar26 = uVar26 + uVar13 & _DAT_0070f170;
  uVar27 = uVar27 + uVar17 & _DAT_0070f170;
  uVar28 = uVar28 + uVar21 & _DAT_0070f170;
  uVar5 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar13 = -(uint)((float)(uVar13 << 0x1e) != 0.0);
  uVar17 = -(uint)((float)(uVar17 << 0x1e) != 0.0);
  uVar21 = -(uint)((float)(uVar21 << 0x1e) != 0.0);
  fVar6 = (((_DAT_0070f1b0 * fVar14 + _DAT_0070f160) * fVar14 + _DAT_0070f140) * fVar14 +
          _DAT_0070f120) * fVar6;
  fVar8 = (((fRam0070f1b4 * fVar16 + fRam0070f164) * fVar16 + fRam0070f144) * fVar16 + fRam0070f124)
          * fVar8;
  fVar10 = (((fRam0070f1b8 * fVar18 + fRam0070f168) * fVar18 + fRam0070f148) * fVar18 + fRam0070f128
           ) * fVar10;
  fVar12 = (((fRam0070f1bc * fVar20 + fRam0070f16c) * fVar20 + fRam0070f14c) * fVar20 + fRam0070f12c
           ) * fVar12;
  fVar7 = (((_DAT_0070f1a0 * fVar14 + _DAT_0070f150) * fVar14 + _DAT_0070f130) * fVar14 +
          _DAT_0070f110) * fVar14 + _DAT_0070f100;
  fVar11 = (((fRam0070f1a4 * fVar16 + fRam0070f154) * fVar16 + fRam0070f134) * fVar16 + fRam0070f114
           ) * fVar16 + fRam0070f104;
  fVar14 = (((fRam0070f1a8 * fVar18 + fRam0070f158) * fVar18 + fRam0070f138) * fVar18 + fRam0070f118
           ) * fVar18 + fRam0070f108;
  fVar15 = (((fRam0070f1ac * fVar20 + fRam0070f15c) * fVar20 + fRam0070f13c) * fVar20 + fRam0070f11c
           ) * fVar20 + fRam0070f10c;
  *param_2 = (~uVar5 & (uint)fVar6 | uVar5 & (uint)fVar7) ^
             (uVar25 - uVar9 & _DAT_0070f170) << 0x1e ^ *param_1 & _DAT_0070f220;
  param_2[1] = (~uVar13 & (uint)fVar8 | uVar13 & (uint)fVar11) ^ uVar1 << 0x1e ^ uVar22;
  param_2[2] = (~uVar17 & (uint)fVar10 | uVar17 & (uint)fVar14) ^ uVar2 << 0x1e ^ uVar23;
  param_2[3] = (~uVar21 & (uint)fVar12 | uVar21 & (uint)fVar15) ^ uVar3 << 0x1e ^ uVar24;
  *param_3 = (uVar5 & (uint)fVar6 | ~uVar5 & (uint)fVar7) ^ uVar4 << 0x1e;
  param_3[1] = (uVar13 & (uint)fVar8 | ~uVar13 & (uint)fVar11) ^ uVar26 << 0x1e;
  param_3[2] = (uVar17 & (uint)fVar10 | ~uVar17 & (uint)fVar14) ^ uVar27 << 0x1e;
  param_3[3] = (uVar21 & (uint)fVar12 | ~uVar21 & (uint)fVar15) ^ uVar28 << 0x1e;
  return;
}

