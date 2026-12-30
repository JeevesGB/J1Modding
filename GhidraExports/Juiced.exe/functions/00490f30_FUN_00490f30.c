// FUN_00490f30 at 00490f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00490f30(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int unaff_EBX;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  int local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 uStack_a8;
  float afStack_a4 [5];
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  fVar6 = (*(float *)(*(int *)(*(int *)(unaff_EBX + 8) + 0x168) + 0x358) - 160.0) * _DAT_007244cc;
  if (0.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.0;
  }
  if (*(int *)(*(int *)(unaff_EBX + 8) + 400) != 0) {
    *(float *)(unaff_EBX + 0x5c) = fVar6;
  }
  piVar9 = (int *)(unaff_EBX + 0x60);
  local_c8 = 2;
  do {
    if (*(int *)((int)piVar9 + *(int *)(unaff_EBX + 8) + (-0x4c - unaff_EBX)) != 0) {
      if (*(float *)(unaff_EBX + 0x5c) <= _DAT_007244c8) {
        *(undefined4 *)(unaff_EBX + 0x50) = 0;
        (**(code **)(*(int *)*piVar9 + 0xc))(0,0x3f800000);
        *(uint *)(piVar9[2] + 0xc0) = *(uint *)(piVar9[2] + 0xc0) | 4;
      }
      else {
        if ((_DAT_007a1868 & 1) == 0) {
          _DAT_007a1868 = _DAT_007a1868 | 1;
          DAT_007a1858 = 0;
          DAT_007a185c = 0;
          DAT_007a1860 = 0xc1f00000;
        }
        iVar4 = *piVar9;
        *(undefined4 *)(iVar4 + 0xc) = DAT_007a1858;
        *(undefined4 *)(iVar4 + 0x10) = DAT_007a185c;
        *(undefined4 *)(iVar4 + 0x14) = DAT_007a1860;
        *(undefined4 *)(iVar4 + 0x18) = DAT_007a1864;
        (**(code **)(*(int *)*piVar9 + 0xc))
                  (*(float *)(unaff_EBX + 0x5c) * *(float *)(unaff_EBX + 0x50),0x3f800000);
        uVar1 = *(undefined4 *)(unaff_EBX + 0x10);
        uStack_38 = *(undefined4 *)(unaff_EBX + 0x38);
        uVar2 = *(undefined4 *)(unaff_EBX + 0x14);
        uVar5 = *(undefined4 *)(unaff_EBX + 0x18);
        uStack_a8 = *(undefined4 *)(unaff_EBX + 0x1c);
        uVar3 = *(undefined4 *)(unaff_EBX + 0x34);
        iVar4 = *piVar9;
        uStack_34 = *(undefined4 *)(unaff_EBX + 0x3c);
        *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x30);
        *(undefined4 *)(iVar4 + 0x20) = uVar3;
        *(undefined4 *)(iVar4 + 0x24) = uStack_38;
        *(undefined4 *)(iVar4 + 0x28) = uStack_34;
        *(undefined4 *)(iVar4 + 0x2c) = uVar1;
        *(undefined4 *)(iVar4 + 0x34) = uVar5;
        iVar8 = SUB_0075dc74;
        *(undefined4 *)(iVar4 + 0x30) = uVar2;
        *(undefined4 *)(iVar4 + 0x38) = uStack_a8;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        fStack_c4 = 3.0;
        fStack_c0 = 2.0;
        fStack_bc = 2.0;
        if (*(int *)(*(int *)(iVar8 + 0x6c) + 0x68) != 0) {
          fStack_c4 = 5.0;
          fStack_c0 = 3.0;
          fStack_bc = 3.0;
        }
        fVar6 = _DAT_007244c4 * param_1 + *(float *)(unaff_EBX + 0x50);
        *(float *)(unaff_EBX + 0x50) = fVar6;
        if (1.0 < fVar6) {
          *(undefined4 *)(unaff_EBX + 0x50) = 0x3f800000;
        }
        iStack_44 = _rand();
        fVar6 = (float)iStack_44;
        if (iStack_44 < 0) {
          fVar6 = fVar6 + 4.2949673e+09;
        }
        fVar6 = fVar6 * 3.051851e-05;
        uStack_48 = 0xc20c0000;
        afStack_a4[2] = 0.0;
        afStack_a4[3] = 0.0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        fStack_74 = (fStack_c0 * fVar6 + 0.007) * *(float *)(unaff_EBX + 0x50);
        uStack_80 = 0;
        uStack_7c = 0x3f800000;
        uStack_78 = 0;
        fStack_60 = (fStack_bc * fVar6 + 0.007) * *(float *)(unaff_EBX + 0x50);
        fStack_4c = -((*(float *)(unaff_EBX + 0x5c) * 0.01 + fVar6 * fStack_c4) *
                     *(float *)(unaff_EBX + 0x50));
        fVar12 = (float10)fcos((float10)0.7853981852531433);
        fVar13 = (float10)fsin((float10)0.7853981852531433);
        afStack_a4[0] = (float)fVar12;
        afStack_a4[1] = (float)-fVar13;
        afStack_a4[4] = (float)fVar13;
        fStack_90 = (float)fVar12;
        pfVar7 = (float *)FUN_0041b4c0();
        iVar4 = piVar9[2];
        pfVar10 = pfVar7;
        pfVar11 = afStack_a4;
        for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar11 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar11 = pfVar11 + 1;
        }
        pfVar10 = (float *)(iVar4 + 8);
        for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar10 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar10 = pfVar10 + 1;
        }
        FUN_00534170();
        *(uint *)(piVar9[2] + 0xc0) = *(uint *)(piVar9[2] + 0xc0) & 0xfffffffb;
        *(float *)(unaff_EBX + 0x5c) =
             *(float *)(unaff_EBX + 0x5c) -
             _DAT_007244c0 * *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
      }
      *(undefined4 *)(*piVar9 + 0x58) = *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x16c);
    }
    piVar9 = piVar9 + 1;
    local_c8 = local_c8 + -1;
  } while (local_c8 != 0);
  iVar4 = *(int *)(unaff_EBX + 0xe4);
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0x428c0000;
  *(undefined4 *)(iVar4 + 0x14) = 0x43340000;
  *(undefined4 *)(iVar4 + 0x18) = uStack_a8;
  *(undefined4 *)(*(int *)(unaff_EBX + 0xe4) + 0x58) =
       *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x16c);
  return;
}

