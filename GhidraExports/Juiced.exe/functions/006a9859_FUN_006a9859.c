// FUN_006a9859 at 006a9859

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a9859(uint *param_1,uint *param_2,uint *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  uint uVar28;
  
  fVar16 = (float)(*param_1 & _DAT_0070f370);
  fVar17 = (float)(param_1[1] & uRam0070f374);
  fVar25 = (float)(param_1[2] & uRam0070f378);
  fVar26 = (float)(param_1[3] & uRam0070f37c);
  uVar13 = param_1[1] & uRam0070f364;
  uVar14 = param_1[2] & uRam0070f368;
  uVar15 = param_1[3] & uRam0070f36c;
  fVar1 = fVar16 * _DAT_0070f350 + _DAT_0070f300;
  fVar4 = fVar17 * fRam0070f354 + fRam0070f304;
  fVar7 = fVar25 * fRam0070f358 + fRam0070f308;
  fVar10 = fVar26 * fRam0070f35c + fRam0070f30c;
  fVar2 = fVar1 - _DAT_0070f300;
  fVar5 = fVar4 - fRam0070f304;
  fVar8 = fVar7 - fRam0070f308;
  fVar11 = fVar10 - fRam0070f30c;
  fVar16 = (((fVar16 - _DAT_0070f340 * fVar2) - _DAT_0070f330 * fVar2) - _DAT_0070f320 * fVar2) -
           _DAT_0070f310 * fVar2;
  fVar2 = (((fVar17 - fRam0070f344 * fVar5) - fRam0070f334 * fVar5) - fRam0070f324 * fVar5) -
          fRam0070f314 * fVar5;
  fVar17 = (((fVar25 - fRam0070f348 * fVar8) - fRam0070f338 * fVar8) - fRam0070f328 * fVar8) -
           fRam0070f318 * fVar8;
  fVar5 = (((fVar26 - fRam0070f34c * fVar11) - fRam0070f33c * fVar11) - fRam0070f32c * fVar11) -
          fRam0070f31c * fVar11;
  fVar25 = fVar16 * fVar16;
  fVar8 = fVar2 * fVar2;
  fVar26 = fVar17 * fVar17;
  fVar11 = fVar5 * fVar5;
  uVar18 = (uint)fVar1 & (uint)PTR_LAB_0070f2d0;
  uVar19 = (uint)fVar4 & (uint)PTR_LAB_0070f2d4;
  uVar21 = (uint)fVar7 & (uint)PTR_LAB_0070f2d8;
  uVar23 = (uint)fVar10 & (uint)PTR_LAB_0070f2dc;
  uVar3 = uVar18 & _DAT_0070f2c0;
  uVar6 = uVar19 & uRam0070f2c4;
  uVar9 = uVar21 & uRam0070f2c8;
  uVar12 = uVar23 & uRam0070f2cc;
  uVar20 = uVar19 - uVar6 & uRam0070f2b4;
  uVar22 = uVar21 - uVar9 & uRam0070f2b8;
  uVar24 = uVar23 - uVar12 & uRam0070f2bc;
  uVar27 = uVar18 + uVar3 & _DAT_0070f2b0;
  uVar28 = uVar19 + uVar6 & uRam0070f2b4;
  uVar21 = uVar21 + uVar9 & uRam0070f2b8;
  uVar23 = uVar23 + uVar12 & uRam0070f2bc;
  uVar19 = -(uint)((float)(uVar3 << 0x1e) != 0.0);
  uVar6 = -(uint)((float)(uVar6 << 0x1e) != 0.0);
  uVar9 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar12 = -(uint)((float)(uVar12 << 0x1e) != 0.0);
  fVar16 = (((_DAT_0070f2f0 * fVar25 + _DAT_0070f2a0) * fVar25 + _DAT_0070f280) * fVar25 +
           _DAT_0070f260) * fVar16;
  fVar2 = (((fRam0070f2f4 * fVar8 + fRam0070f2a4) * fVar8 + fRam0070f284) * fVar8 + fRam0070f264) *
          fVar2;
  fVar17 = (((fRam0070f2f8 * fVar26 + fRam0070f2a8) * fVar26 + fRam0070f288) * fVar26 + fRam0070f268
           ) * fVar17;
  fVar5 = (((fRam0070f2fc * fVar11 + fRam0070f2ac) * fVar11 + fRam0070f28c) * fVar11 + fRam0070f26c)
          * fVar5;
  fVar1 = (((_DAT_0070f2e0 * fVar25 + _DAT_0070f290) * fVar25 + _DAT_0070f270) * fVar25 +
          _DAT_0070f250) * fVar25 + _DAT_0070f240;
  fVar4 = (((fRam0070f2e4 * fVar8 + fRam0070f294) * fVar8 + fRam0070f274) * fVar8 + fRam0070f254) *
          fVar8 + fRam0070f244;
  fVar25 = (((fRam0070f2e8 * fVar26 + fRam0070f298) * fVar26 + fRam0070f278) * fVar26 + fRam0070f258
           ) * fVar26 + fRam0070f248;
  fVar7 = (((fRam0070f2ec * fVar11 + fRam0070f29c) * fVar11 + fRam0070f27c) * fVar11 + fRam0070f25c)
          * fVar11 + fRam0070f24c;
  *param_2 = (~uVar19 & (uint)fVar16 | uVar19 & (uint)fVar1) ^
             (uVar18 - uVar3 & _DAT_0070f2b0) << 0x1e ^ *param_1 & _DAT_0070f360;
  param_2[1] = (~uVar6 & (uint)fVar2 | uVar6 & (uint)fVar4) ^ uVar20 << 0x1e ^ uVar13;
  param_2[2] = (~uVar9 & (uint)fVar17 | uVar9 & (uint)fVar25) ^ uVar22 << 0x1e ^ uVar14;
  param_2[3] = (~uVar12 & (uint)fVar5 | uVar12 & (uint)fVar7) ^ uVar24 << 0x1e ^ uVar15;
  *param_3 = (uVar19 & (uint)fVar16 | ~uVar19 & (uint)fVar1) ^ uVar27 << 0x1e;
  param_3[1] = (uVar6 & (uint)fVar2 | ~uVar6 & (uint)fVar4) ^ uVar28 << 0x1e;
  param_3[2] = (uVar9 & (uint)fVar17 | ~uVar9 & (uint)fVar25) ^ uVar21 << 0x1e;
  param_3[3] = (uVar12 & (uint)fVar5 | ~uVar12 & (uint)fVar7) ^ uVar23 << 0x1e;
  return;
}

