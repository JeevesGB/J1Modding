// FUN_00491350 at 00491350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00491350(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int unaff_EBX;
  float unaff_EBP;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined2 in_FPUControlWord;
  float10 fVar20;
  undefined4 uVar21;
  float local_94;
  float local_88;
  undefined4 uStack_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 local_6c;
  undefined4 uStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  int *local_44;
  float fStack_1c;
  
  local_7c = *(uint *)(*(int *)(*(int *)(unaff_EBX + 8) + 0x168) + 0x2dc);
  fVar6 = 0.0;
  fVar8 = 0.0;
  fVar9 = 0.0;
  iVar19 = 0;
  iVar17 = 0;
  *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x17c) = 0;
  if ((local_7c != 0) && (uVar16 = 0, local_7c != 0)) {
    do {
      iVar15 = *(int *)(unaff_EBX + 8);
      if (uVar16 < *(uint *)(*(int *)(iVar15 + 0x168) + 0x2dc)) {
        iVar18 = *(int *)(*(int *)(iVar15 + 0x168) + 0x2d8) + iVar19;
      }
      else {
        iVar18 = 0;
      }
      if (0.0 < *(float *)(iVar18 + 100)) {
        iVar17 = iVar17 + 1;
        fVar6 = *(float *)(iVar18 + 0x40) * 100.0 + fVar6;
        fVar8 = *(float *)(iVar18 + 0x44) * 100.0 + fVar8;
        fVar9 = *(float *)(iVar18 + 0x48) * 100.0 + fVar9;
      }
      fVar11 = *(float *)(iVar18 + 0x34) * 100.0;
      if (fVar11 < *(float *)(iVar15 + 0x16c)) {
        *(float *)(iVar15 + 0x16c) = fVar11;
      }
      uVar16 = uVar16 + 1;
      iVar19 = iVar19 + 0x9c;
    } while (uVar16 < local_7c);
    if (iVar17 != 0) {
      local_50 = (float)iVar17;
      if (iVar17 < 0) {
        local_50 = local_50 + 4.2949673e+09;
      }
      local_50 = 1.0 / local_50;
      iVar19 = *(int *)(unaff_EBX + 8);
      local_58 = local_50 * fVar6;
      local_54 = fVar8 * local_50;
      local_50 = fVar9 * local_50;
      if (local_50 <= 0.0) {
        *(undefined4 *)(iVar19 + 0x170) = 2;
      }
      else {
        *(undefined4 *)(iVar19 + 0x170) = 1;
        *(undefined4 *)(*(int *)(iVar19 + 0x494) + 0x14c) = 1;
      }
      local_44 = (int *)iVar17;
      FUN_005341c0();
      fVar6 = *(float *)(unaff_EBX + 0x20) * 0.01;
      fVar8 = *(float *)(unaff_EBX + 0x24) * 0.01;
      fVar9 = *(float *)(unaff_EBX + 0x28) * 0.01;
      local_94 = _DAT_007244bc * *(float *)(unaff_EBX + 0xc);
      if (100000.0 < local_94) {
        local_94 = 100000.0;
      }
      iVar17 = *(int *)(iVar18 + 0x68);
      fVar11 = fVar8;
      fVar12 = fVar9;
      if (iVar17 != 0) {
        *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x17c) = 1;
        local_88 = *(float *)(iVar17 + 0x17c);
        fVar6 = fVar6 - *(float *)(iVar17 + 0x178);
        fVar11 = fVar8 - local_88;
        fVar12 = fVar9 - *(float *)(iVar17 + 0x180);
        local_94 = _DAT_007244b8 * local_94;
      }
      fVar20 = (float10)FUN_00407c80(fVar11 * fVar11 + fVar12 * fVar12 + fVar6 * fVar6);
      local_48 = (float)fVar20;
      if (_DAT_007244b4 <= local_94) {
        piVar14 = *(int **)(unaff_EBX + 0xd0);
        if ((piVar14 != (int *)0x0) && (piVar14[0x1e] == 0)) {
          (**(code **)(*piVar14 + 0x20))(_DAT_007244ac * local_48 + _DAT_007244b0);
          local_94 = _DAT_007244a8 * unaff_EBP;
          if (0.0 <= local_94) {
            if (1.0 < local_94) {
              local_94 = 1.0;
            }
          }
          else {
            local_94 = 0.0;
          }
          (**(code **)(**(int **)(unaff_EBX + 0xd0) + 0xc))(local_94,0x3f800000);
          iVar17 = *(int *)(unaff_EBX + 0xd0);
          *(float *)(iVar17 + 0xc) = fVar8;
          *(float *)(iVar17 + 0x10) = fVar9;
          *(undefined4 *)(iVar17 + 0x14) = uStack_5c;
          *(undefined4 *)(iVar17 + 0x18) = uStack_78;
          uVar1 = *(undefined4 *)(unaff_EBX + 0x10);
          local_6c = *(undefined4 *)(unaff_EBX + 0x18);
          uVar2 = *(undefined4 *)(unaff_EBX + 0x14);
          uVar21 = *(undefined4 *)(unaff_EBX + 0x38);
          uVar3 = *(undefined4 *)(unaff_EBX + 0x34);
          uVar4 = *(undefined4 *)(unaff_EBX + 0x1c);
          uVar5 = *(undefined4 *)(unaff_EBX + 0x3c);
          iVar17 = *(int *)(unaff_EBX + 0xd0);
          *(undefined4 *)(iVar17 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x30);
          *(undefined4 *)(iVar17 + 0x20) = uVar3;
          *(undefined4 *)(iVar17 + 0x24) = uVar21;
          *(undefined4 *)(iVar17 + 0x28) = uVar5;
          *(undefined4 *)(iVar17 + 0x2c) = uVar1;
          *(undefined4 *)(iVar17 + 0x30) = uVar2;
          *(undefined4 *)(iVar17 + 0x34) = local_6c;
          *(undefined4 *)(iVar17 + 0x38) = uVar4;
          (**(code **)(**(int **)(unaff_EBX + 0xd8) + 0xc))(local_94,0x3f800000);
          iVar17 = *(int *)(unaff_EBX + 0xd8);
          *(undefined4 *)(iVar17 + 0xc) = local_6c;
          *(undefined4 *)(iVar17 + 0x10) = uVar4;
          *(float *)(iVar17 + 0x14) = fVar8;
          *(undefined4 *)(iVar17 + 0x18) = uStack_80;
          uVar1 = *(undefined4 *)(unaff_EBX + 0x10);
          uVar21 = *(undefined4 *)(unaff_EBX + 0x18);
          uVar2 = *(undefined4 *)(unaff_EBX + 0x14);
          uVar4 = *(undefined4 *)(unaff_EBX + 0x38);
          uVar3 = *(undefined4 *)(unaff_EBX + 0x34);
          uVar5 = *(undefined4 *)(unaff_EBX + 0x1c);
          fVar6 = *(float *)(unaff_EBX + 0x3c);
          iVar17 = *(int *)(unaff_EBX + 0xd8);
          *(undefined4 *)(iVar17 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x30);
          *(undefined4 *)(iVar17 + 0x20) = uVar3;
          *(undefined4 *)(iVar17 + 0x24) = uVar4;
          *(float *)(iVar17 + 0x28) = fVar6;
          *(undefined4 *)(iVar17 + 0x2c) = uVar1;
          *(undefined4 *)(iVar17 + 0x34) = uVar21;
          *(undefined4 *)(iVar17 + 0x30) = uVar2;
          *(undefined4 *)(iVar17 + 0x38) = uVar5;
          iVar17 = (**(code **)(**(int **)(unaff_EBX + 0xd0) + 0x1c))();
          if (iVar17 != 0) {
            piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd0) + 0x1c))();
            iVar17 = (**(code **)(*piVar14 + 0x48))();
            if (iVar17 == 0) {
              piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd0) + 0x1c))();
              (**(code **)(*piVar14 + 4))();
            }
          }
          (**(code **)(**(int **)(unaff_EBX + 0xe0) + 0xc))(local_94,DAT_007244a4);
          iVar17 = *(int *)(unaff_EBX + 0xe0);
          *(undefined4 *)(iVar17 + 0xc) = uVar21;
          *(undefined4 *)(iVar17 + 0x10) = uVar5;
          *(undefined4 *)(iVar17 + 0x14) = local_6c;
          *(float *)(iVar17 + 0x18) = local_88;
          uVar1 = *(undefined4 *)(unaff_EBX + 0x10);
          local_7c = *(uint *)(unaff_EBX + 0x18);
          uVar2 = *(undefined4 *)(unaff_EBX + 0x14);
          uVar21 = *(undefined4 *)(unaff_EBX + 0x38);
          uVar3 = *(undefined4 *)(unaff_EBX + 0x34);
          uVar4 = *(undefined4 *)(unaff_EBX + 0x1c);
          uVar5 = *(undefined4 *)(unaff_EBX + 0x3c);
          iVar17 = *(int *)(unaff_EBX + 0xe0);
          *(undefined4 *)(iVar17 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x30);
          *(undefined4 *)(iVar17 + 0x20) = uVar3;
          *(undefined4 *)(iVar17 + 0x24) = uVar21;
          *(undefined4 *)(iVar17 + 0x28) = uVar5;
          *(undefined4 *)(iVar17 + 0x2c) = uVar1;
          *(undefined4 *)(iVar17 + 0x30) = uVar2;
          *(uint *)(iVar17 + 0x34) = local_7c;
          *(undefined4 *)(iVar17 + 0x38) = uVar4;
          thunk_FUN_01062030();
          iVar17 = (**(code **)(**(int **)(unaff_EBX + 0xe0) + 0x1c))();
          if (iVar17 == 0) {
            (**(code **)(**(int **)(unaff_EBX + 0xe0) + 0x18))(&uStack_5c);
          }
          iVar17 = (**(code **)(**(int **)(unaff_EBX + 0xe0) + 0x1c))();
          local_94 = fVar6;
          if (iVar17 != 0) {
            piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xe0) + 0x1c))(uVar21);
            (**(code **)(*piVar14 + 0x2c))(DAT_00716868);
            piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xe0) + 0x1c))();
            (**(code **)(*piVar14 + 100))(3);
          }
        }
        iVar17 = *(int *)(unaff_EBX + 0xd4);
        if (iVar17 != 0) {
          fVar6 = _DAT_0072449c * local_48;
          *(float *)(iVar17 + 0xc) = local_58;
          fVar6 = fVar6 + _DAT_007244a0;
          *(float *)(iVar17 + 0x10) = local_54;
          *(float *)(iVar17 + 0x14) = local_50;
          *(undefined4 *)(iVar17 + 0x18) = local_6c;
          iVar17 = *(int *)(unaff_EBX + 0xdc);
          *(float *)(iVar17 + 0xc) = local_58;
          *(float *)(iVar17 + 0x10) = local_54;
          *(float *)(iVar17 + 0x14) = local_50;
          *(undefined4 *)(iVar17 + 0x18) = local_6c;
          (**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x20))(fVar6);
          fStack_4c = _DAT_00724498 * fStack_4c;
          if (0.0 <= fStack_4c) {
            if (1.0 < fStack_4c) {
              fStack_4c = 1.0;
            }
          }
          else {
            fStack_4c = 0.0;
          }
          if (*(float *)(unaff_EBX + 0x58) < fStack_4c) {
            *(float *)(unaff_EBX + 0x58) = fStack_4c;
          }
          (**(code **)(**(int **)(unaff_EBX + 0xd4) + 0xc))
                    (*(undefined4 *)(unaff_EBX + 0x58),0x3f800000);
          (**(code **)(**(int **)(unaff_EBX + 0xdc) + 0xc))
                    (*(undefined4 *)(unaff_EBX + 0x58),0x3f800000);
          uVar1 = *(undefined4 *)(unaff_EBX + 0x10);
          uVar21 = *(undefined4 *)(unaff_EBX + 0x38);
          uVar2 = *(undefined4 *)(unaff_EBX + 0x14);
          uVar4 = *(undefined4 *)(unaff_EBX + 0x18);
          uVar3 = *(undefined4 *)(unaff_EBX + 0x34);
          uVar5 = *(undefined4 *)(unaff_EBX + 0x1c);
          uVar7 = *(undefined4 *)(unaff_EBX + 0x3c);
          iVar17 = *(int *)(unaff_EBX + 0xd4);
          *(undefined4 *)(iVar17 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x30);
          *(undefined4 *)(iVar17 + 0x28) = uVar7;
          *(undefined4 *)(iVar17 + 0x20) = uVar3;
          *(undefined4 *)(iVar17 + 0x24) = uVar21;
          *(undefined4 *)(iVar17 + 0x2c) = uVar1;
          *(undefined4 *)(iVar17 + 0x34) = uVar4;
          *(undefined4 *)(iVar17 + 0x30) = uVar2;
          *(undefined4 *)(iVar17 + 0x38) = uVar5;
          uVar1 = *(undefined4 *)(unaff_EBX + 0x10);
          uVar21 = *(undefined4 *)(unaff_EBX + 0x1c);
          uVar2 = *(undefined4 *)(unaff_EBX + 0x14);
          uVar4 = *(undefined4 *)(unaff_EBX + 0x18);
          uVar3 = *(undefined4 *)(unaff_EBX + 0x34);
          uVar5 = *(undefined4 *)(unaff_EBX + 0x38);
          iVar17 = *(int *)(unaff_EBX + 0xdc);
          local_94 = *(float *)(unaff_EBX + 0x3c);
          *(undefined4 *)(iVar17 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x30);
          *(undefined4 *)(iVar17 + 0x24) = uVar5;
          *(undefined4 *)(iVar17 + 0x20) = uVar3;
          *(float *)(iVar17 + 0x28) = local_94;
          *(undefined4 *)(iVar17 + 0x2c) = uVar1;
          *(undefined4 *)(iVar17 + 0x30) = uVar2;
          *(undefined4 *)(iVar17 + 0x34) = uVar4;
          *(undefined4 *)(iVar17 + 0x38) = uVar21;
          iVar17 = (**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
          if (iVar17 != 0) {
            piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
            (**(code **)(*piVar14 + 100))(3);
            piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
            iVar17 = (**(code **)(*piVar14 + 0x48))();
            if (iVar17 == 0) {
              piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
              (**(code **)(*piVar14 + 4))();
            }
          }
        }
        iVar17 = *(int *)(unaff_EBX + 8);
        iVar19 = *(int *)(iVar17 + 0x168);
        fVar6 = *(float *)(iVar19 + 0x148);
        fVar8 = *(float *)(iVar19 + 0x14c);
        fVar9 = *(float *)(iVar19 + 0x150);
        uVar1 = *(undefined4 *)(iVar19 + 0x154);
        FUN_0041d730();
        if (fStack_1c < 0.0) {
          local_94 = local_94 * 3.0;
        }
        iVar19 = SUB_0075dc74;
        if (((_DAT_00724494 < local_94) &&
            (iVar17 = *(int *)(iVar17 + 0x494), *(int *)(iVar17 + 0x118) == 0)) &&
           ((0.25 < *(float *)(iVar17 + 0xf0) ||
            (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) != 0)))) {
          iVar15 = FUN_00497e20();
          uVar16 = _rand();
          iVar17 = *(int *)(*(int *)(unaff_EBX + 8) + 0x168);
          if (uVar16 % local_7c < *(uint *)(iVar17 + 0x2dc)) {
            iVar17 = *(int *)(iVar17 + 0x2d8) + (uVar16 % local_7c) * 0x9c;
          }
          else {
            iVar17 = 0;
          }
          FUN_00407c90(0x42c80000);
          local_58 = *(float *)(iVar17 + 0x20);
          local_54 = *(float *)(iVar17 + 0x24);
          local_50 = *(float *)(iVar17 + 0x28);
          fStack_4c = *(float *)(iVar17 + 0x2c);
          uStack_5c = uVar1;
          FUN_00407c00();
          iVar19 = SUB_0075dc74;
          local_44 = *(int **)(*(int *)(*(int *)(unaff_EBX + 8) + 0x4e4) + 0xb4);
          fVar11 = (local_94 - _DAT_00724494) * _DAT_00724490;
          local_94 = local_50 + 1.0;
          if (1.0 <= local_94) {
            if (2.0 < local_94) {
              local_94 = fVar11;
            }
          }
          else {
            local_94 = 1.0;
          }
          local_94 = local_94 + fVar11;
          if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0) {
            if (*(int *)(*(int *)(unaff_EBX + 8) + 8) == 1) {
              local_94 = local_94 * 1.5;
            }
          }
          else if (*(int *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x7c) == 0) {
            local_94 = local_94 * _DAT_00724488;
          }
          else {
            local_94 = local_94 * _DAT_0072448c;
          }
          FUN_004bac80(local_94);
          if (iVar15 != 0) {
            FUN_004bac80(local_94);
          }
          piVar14 = local_44;
          local_48 = (float)CONCAT22(local_48._2_2_,in_FPUControlWord);
          local_7c = (uint)ROUND(local_94 * 0.02);
          if (local_7c == 0) {
            local_7c = 1;
          }
          else {
            fVar11 = (float)(int)local_7c;
            if ((int)local_7c < 0) {
              fVar11 = fVar11 + 4.2949673e+09;
            }
            local_94 = local_94 - fVar11 * 50.0;
          }
          if (local_7c != 0) {
            while( true ) {
              local_44 = (int *)_rand();
              fVar11 = (float)(int)local_44;
              if ((int)local_44 < 0) {
                fVar11 = fVar11 + 4.2949673e+09;
              }
              fVar11 = (fVar11 * 3.051851e-05 - 0.5) * _DAT_00724484 + fVar6;
              local_44 = (int *)_rand();
              fVar12 = (float)(int)local_44;
              if ((int)local_44 < 0) {
                fVar12 = fVar12 + 4.2949673e+09;
              }
              fVar12 = (fVar12 * 3.051851e-05 - 0.5) * _DAT_00724484 + fVar8;
              local_44 = (int *)_rand();
              fVar13 = (float)(int)local_44;
              if ((int)local_44 < 0) {
                fVar13 = fVar13 + 4.2949673e+09;
              }
              fVar13 = (fVar13 * 3.051851e-05 - 0.5) * _DAT_00724484 + fVar9;
              if (piVar14 != (int *)0x0) {
                (**(code **)(*piVar14 + 0x14))
                          (fVar11,fVar12,fVar13,local_6c,local_58,local_54,local_50,fStack_4c,
                           local_94);
              }
              if ((iVar15 != 0) &&
                 (piVar10 = *(int **)(*(int *)(iVar15 + 0x4e4) + 0xb4), piVar10 != (int *)0x0)) {
                (**(code **)(*piVar10 + 0x14))(-fVar11,-fVar12,-fVar13);
              }
              local_7c = local_7c + -1;
              local_94 = 50.0;
              iVar19 = SUB_0075dc74;
              if (local_7c == 0) break;
              local_94 = 50.0;
            }
          }
          *(float *)(*(int *)(unaff_EBX + 8) + 0x174) = local_94;
          iVar17 = *(int *)(unaff_EBX + 8);
          *(float *)(iVar17 + 0x46c) = fVar6;
          *(float *)(iVar17 + 0x470) = fVar8;
          *(float *)(iVar17 + 0x474) = fVar9;
          *(undefined4 *)(iVar17 + 0x478) = uStack_5c;
          if (*(int *)(*(int *)(iVar19 + 0x6c) + 4) == 1) {
            *(undefined4 *)(*(int *)(iVar19 + 0x6c) + 0x7c) = 3;
            thunk_FUN_0040aa78();
            iVar19 = SUB_0075dc74;
          }
        }
        goto LAB_0049207f;
      }
    }
  }
  *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x170) = 0;
  *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x174) = 0;
  piVar14 = *(int **)(unaff_EBX + 0xd0);
  if ((piVar14 != (int *)0x0) && (piVar14[0x1e] == 0)) {
    (**(code **)(*piVar14 + 0xc))(0,0x3f800000);
    (**(code **)(**(int **)(unaff_EBX + 0xd8) + 0xc))(0,0x3f800000);
    iVar17 = (**(code **)(**(int **)(unaff_EBX + 0xd0) + 0x1c))();
    if (iVar17 != 0) {
      piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd0) + 0x1c))();
      iVar17 = (**(code **)(*piVar14 + 0x48))();
      if (iVar17 != 0) {
        piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd0) + 0x1c))();
        (**(code **)(*piVar14 + 8))();
      }
    }
    (**(code **)(**(int **)(unaff_EBX + 0xe0) + 0xc))(0,0x3f800000);
  }
  iVar17 = *(int *)(unaff_EBX + 0xd4);
  iVar19 = SUB_0075dc74;
  if (iVar17 != 0) {
    uVar1 = *(undefined4 *)(unaff_EBX + 0x10);
    uVar21 = *(undefined4 *)(unaff_EBX + 0x18);
    uVar2 = *(undefined4 *)(unaff_EBX + 0x14);
    uVar4 = *(undefined4 *)(unaff_EBX + 0x1c);
    uVar3 = *(undefined4 *)(unaff_EBX + 0x34);
    uVar5 = *(undefined4 *)(unaff_EBX + 0x38);
    uVar7 = *(undefined4 *)(unaff_EBX + 0x3c);
    *(undefined4 *)(iVar17 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x30);
    *(undefined4 *)(iVar17 + 0x24) = uVar5;
    *(undefined4 *)(iVar17 + 0x20) = uVar3;
    *(undefined4 *)(iVar17 + 0x28) = uVar7;
    *(undefined4 *)(iVar17 + 0x2c) = uVar1;
    *(undefined4 *)(iVar17 + 0x34) = uVar21;
    *(undefined4 *)(iVar17 + 0x30) = uVar2;
    *(undefined4 *)(iVar17 + 0x38) = uVar4;
    uVar1 = *(undefined4 *)(unaff_EBX + 0x10);
    uVar21 = *(undefined4 *)(unaff_EBX + 0x18);
    uVar2 = *(undefined4 *)(unaff_EBX + 0x14);
    uVar4 = *(undefined4 *)(unaff_EBX + 0x38);
    uVar3 = *(undefined4 *)(unaff_EBX + 0x34);
    uVar5 = *(undefined4 *)(unaff_EBX + 0x1c);
    uVar7 = *(undefined4 *)(unaff_EBX + 0x3c);
    iVar17 = *(int *)(unaff_EBX + 0xdc);
    *(undefined4 *)(iVar17 + 0x1c) = *(undefined4 *)(unaff_EBX + 0x30);
    *(undefined4 *)(iVar17 + 0x20) = uVar3;
    *(undefined4 *)(iVar17 + 0x24) = uVar4;
    *(undefined4 *)(iVar17 + 0x28) = uVar7;
    *(undefined4 *)(iVar17 + 0x2c) = uVar1;
    *(undefined4 *)(iVar17 + 0x30) = uVar2;
    *(undefined4 *)(iVar17 + 0x34) = uVar21;
    *(undefined4 *)(iVar17 + 0x38) = uVar5;
    (**(code **)(**(int **)(unaff_EBX + 0xd4) + 0xc))(*(undefined4 *)(unaff_EBX + 0x58),0x3f800000);
    (**(code **)(**(int **)(unaff_EBX + 0xdc) + 0xc))(*(undefined4 *)(unaff_EBX + 0x58),0x3f800000);
    if (*(float *)(unaff_EBX + 0x58) <= 0.0) {
      iVar17 = (**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
      iVar19 = SUB_0075dc74;
      if (iVar17 != 0) {
        piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
        iVar17 = (**(code **)(*piVar14 + 0x48))();
        iVar19 = SUB_0075dc74;
        if (iVar17 != 0) {
          piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
          (**(code **)(*piVar14 + 8))();
          iVar19 = SUB_0075dc74;
        }
      }
    }
    else {
      iVar17 = (**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
      iVar19 = SUB_0075dc74;
      if (iVar17 != 0) {
        piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
        iVar17 = (**(code **)(*piVar14 + 0x48))();
        iVar19 = SUB_0075dc74;
        if (iVar17 == 0) {
          piVar14 = (int *)(**(code **)(**(int **)(unaff_EBX + 0xd4) + 0x1c))();
          (**(code **)(*piVar14 + 4))();
          iVar19 = SUB_0075dc74;
        }
      }
    }
  }
LAB_0049207f:
  fVar6 = *(float *)(unaff_EBX + 0x58) - _DAT_00724480 * *(float *)(*(int *)(iVar19 + 4) + 0x1c);
  *(float *)(unaff_EBX + 0x58) = fVar6;
  if (fVar6 < 0.0) {
    *(undefined4 *)(unaff_EBX + 0x58) = 0;
  }
  if (*(int *)(unaff_EBX + 0xd0) != 0) {
    *(undefined4 *)(*(int *)(unaff_EBX + 0xd0) + 0x58) =
         *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x16c);
  }
  if (*(int *)(unaff_EBX + 0xd4) != 0) {
    *(undefined4 *)(*(int *)(unaff_EBX + 0xd4) + 0x58) =
         *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x16c);
  }
  if (*(int *)(unaff_EBX + 0xe0) != 0) {
    *(undefined4 *)(*(int *)(unaff_EBX + 0xe0) + 0x58) =
         *(undefined4 *)(*(int *)(unaff_EBX + 8) + 0x16c);
  }
  return;
}

