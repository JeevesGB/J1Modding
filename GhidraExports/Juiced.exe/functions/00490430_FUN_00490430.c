// FUN_00490430 at 00490430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00490430(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  int iStack_88;
  float fStack_84;
  float *local_7c;
  uint local_78;
  int local_70;
  float fStack_6c;
  float afStack_64 [5];
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_70 = 0;
  if (*(int *)(*(int *)(param_1 + 8) + 0x498) != 0) {
    local_70 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x498) + 0x2c))();
  }
  piVar9 = (int *)(param_1 + 0x70);
  local_78 = 0;
  do {
    iVar7 = *(int *)(param_1 + 8);
    iStack_88 = *(int *)(local_78 + 0x230 + iVar7);
    iVar11 = local_78 + 0x1a0 + iVar7;
    if ((*(int *)(local_78 + 0x234 + iVar7) != 0) && (-1 < iStack_88)) {
      *(undefined4 *)(iVar11 + 0x94) = 0;
      if (*(int *)(param_1 + 0xf0) != 0) {
        if (iStack_88 == 0) {
          iStack_88 = 3;
        }
        else if (iStack_88 == 1) {
          iStack_88 = 4;
        }
        else if (iStack_88 == 2) {
          iStack_88 = 5;
        }
      }
      iVar7 = *(int *)(DAT_0075df14 + iStack_88 * 4);
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 0xc))(0,0x3f800000);
      }
      if (*(int **)(param_1 + 0x90) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x90) + 0xc))(0,0x3f800000);
      }
      if ((*(int *)(iVar11 + 0x90) == 1) || (*(int *)(iVar11 + 0x90) == 2)) {
        *piVar9 = piVar9[0xf];
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xcc);
      }
      else {
        *piVar9 = piVar9[10];
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xa8);
      }
      if (*(int *)(param_1 + 0xe8) != 0) {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 0x90) + (-0x70 - param_1) + (int)piVar9
                        );
        iVar7 = FUN_00503540(iVar7 + 0x80);
        *(int *)(iVar4 + 0x84) = iVar7;
        if (iVar7 != *(int *)(iVar4 + 0x40)) {
          *(undefined4 *)(iVar4 + 0x80) = 1;
        }
      }
    }
    fVar5 = (float)piVar9[0x13] - _DAT_007244fc;
    piVar9[0x13] = (int)fVar5;
    if (fVar5 < 0.0) {
      piVar9[0x13] = 0;
    }
    if ((*(int *)(param_1 + 0xf0) == 0) && (iStack_88 == 1)) {
      iVar7 = thunk_FUN_0040b048();
      fStack_84 = ABS(*(float *)(iVar7 + 8));
      fVar5 = fStack_84 * _DAT_007244f4 + _DAT_007244f8 * *(float *)(iVar11 + 0x38);
      if (0.0 <= fVar5) {
        if (1.0 < fVar5) {
          fVar5 = 1.0;
        }
      }
      else {
        fVar5 = 0.0;
      }
      piVar9[0x13] = (int)fVar5;
    }
    local_78 = local_78 + 0x9c;
    piVar9 = piVar9 + 1;
  } while (local_78 < 0x270);
  if (*(int *)(param_1 + 0xe8) != 0) {
    FUN_00506270();
  }
  iVar11 = *(int *)(param_1 + 0xe8);
  if (iVar11 != 0) {
    *(undefined4 *)(iVar11 + 0x5c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar11 + 0x60) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar11 + 100) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(param_1 + 0x3c);
    **(undefined4 **)(iVar11 + 0x70) = *(undefined4 *)(iVar11 + 0x5c);
    *(undefined4 *)(*(int *)(iVar11 + 0x70) + 4) = *(undefined4 *)(iVar11 + 0x60);
    *(undefined4 *)(*(int *)(iVar11 + 0x70) + 8) = *(undefined4 *)(iVar11 + 100);
  }
  iVar11 = *(int *)(*(int *)(param_1 + 8) + 0x168);
  afStack_64[0] = 0.0;
  afStack_64[1] = 0.0;
  afStack_64[2] = 0.0;
  afStack_64[3] = 0.0;
  fVar13 = (float10)FUN_00407c80(*(float *)(iVar11 + 0x178) * *(float *)(iVar11 + 0x178) +
                                 *(float *)(iVar11 + 0x17c) * *(float *)(iVar11 + 0x17c) +
                                 *(float *)(iVar11 + 0x180) * *(float *)(iVar11 + 0x180));
  fStack_6c = (float)fVar13;
  iVar11 = *(int *)(*(int *)(param_1 + 8) + 0x434);
  iVar7 = *(int *)(iVar11 + 0xc);
  if (iVar7 == 0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    piVar9 = (int *)(iVar7 + 4);
    *piVar9 = *piVar9 + 1;
    puVar10 = *(undefined4 **)(iVar11 + 0xc);
  }
  fStack_44 = *(float *)(puVar10[0x16] + 0x18c);
  puVar10[1] = puVar10[1] + -1;
  uVar12 = puVar10[1];
  if (((uVar12 & 0xfffffff) == 0) || ((uVar12 & 0x40000000) != 0)) {
    if ((int)uVar12 < 0) {
      (**(code **)*puVar10)(0);
    }
    else {
      (**(code **)*puVar10)(1);
    }
  }
  local_7c = afStack_64;
  piVar9 = (int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xec) = 0;
  local_78 = 0;
  do {
    iVar7 = *(int *)(param_1 + 8);
    iVar11 = local_78 + 0x1a0 + iVar7;
    if (((*(int *)(local_78 + 0x200 + iVar7) == 0) || (*(int *)(iVar7 + 0x4ec) != 0)) ||
       (*(int *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x7c) != 0)) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      if (*(int **)(param_1 + 0x90) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x90) + 0xc))(0,0x3f800000);
      }
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 0xc))(0,0x3f800000);
      }
      iVar11 = *(int *)(param_1 + 0xe8);
      if (iVar11 != 0) {
        iVar7 = FUN_0050c250(*(undefined4 *)(iVar11 + 0x70),0,0);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar11 + 0x8c) = 1;
        }
        (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(0,0x3f800000);
      }
    }
    else {
      fVar5 = (*(float *)(iVar7 + 0x174) + *(float *)(iVar11 + 0x84) + *(float *)(iVar11 + 0x80)) *
              *(float *)(param_1 + 0x54);
      if (*(int *)(param_1 + 0xf0) == 0) {
        fVar13 = (float10)fVar5;
      }
      else {
        fVar13 = (float10)_DAT_007244ec;
        if (*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x84) != 0) {
          fVar13 = (float10)FUN_00505100();
          fVar13 = fVar13 + (float10)_DAT_007244ec;
        }
        fVar13 = fVar13 * (float10)_DAT_007244f0 * (float10)fStack_44 * (float10)fStack_6c;
        if ((float10)0.01 < fVar13) {
          piVar9[0x13] = (int)(float)((float10)0.3 + fVar13);
        }
      }
      if ((float10)0.0 <= fVar13) {
        if (fVar13 <= (float10)1.0) {
          fStack_84 = (float)fVar13;
        }
        else {
          fStack_84 = 1.0;
        }
      }
      else {
        fStack_84 = 0.0;
      }
      *(float *)(param_1 + 0xec) = fStack_84 * 0.25 + *(float *)(param_1 + 0xec);
      iVar7 = *piVar9;
      if (iVar7 != 0) {
        iVar4 = *(int *)(param_1 + 8);
        fStack_3c = *(float *)(local_78 + 0x1a8 + iVar4);
        uVar1 = *(undefined4 *)(local_78 + 0x1a4 + iVar4);
        uVar2 = *(undefined4 *)(local_78 + 0x1ac + iVar4);
        uStack_34 = *(undefined4 *)(local_78 + iVar4 + 0x1b0);
        *(undefined4 *)(iVar7 + 0x18) = uStack_34;
        *(undefined4 *)(iVar7 + 0xc) = uVar1;
        *(float *)(iVar7 + 0x10) = fStack_3c - 25.0;
        *(undefined4 *)(iVar7 + 0x14) = uVar2;
        (**(code **)(*(int *)*piVar9 + 0xc))(fStack_84,*(undefined4 *)(param_1 + 0x54));
        uVar1 = *(undefined4 *)(param_1 + 0x10);
        uStack_28 = *(undefined4 *)(param_1 + 0x18);
        uVar2 = *(undefined4 *)(param_1 + 0x14);
        uStack_18 = *(undefined4 *)(param_1 + 0x38);
        uVar3 = *(undefined4 *)(param_1 + 0x34);
        uStack_24 = *(undefined4 *)(param_1 + 0x1c);
        uStack_14 = *(undefined4 *)(param_1 + 0x3c);
        iVar7 = *piVar9;
        *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(iVar7 + 0x20) = uVar3;
        *(undefined4 *)(iVar7 + 0x24) = uStack_18;
        *(undefined4 *)(iVar7 + 0x28) = uStack_14;
        *(undefined4 *)(iVar7 + 0x2c) = uVar1;
        *(undefined4 *)(iVar7 + 0x30) = uVar2;
        *(undefined4 *)(iVar7 + 0x34) = uStack_28;
        *(undefined4 *)(iVar7 + 0x38) = uStack_24;
      }
      iVar7 = piVar9[4];
      if (iVar7 != 0) {
        iVar4 = *(int *)(param_1 + 8);
        afStack_64[4] = *(float *)(local_78 + 0x1a4 + iVar4);
        uStack_4c = *(undefined4 *)(local_78 + 0x1ac + iVar4);
        iVar4 = local_78 + 0x1a4 + iVar4;
        uStack_48 = *(undefined4 *)(iVar4 + 0xc);
        fStack_50 = *(float *)(iVar4 + 4) - 25.0;
        *(undefined4 *)(iVar7 + 0x14) = uStack_4c;
        *(undefined4 *)(iVar7 + 0x18) = uStack_48;
        *(float *)(iVar7 + 0xc) = afStack_64[4];
        *(float *)(iVar7 + 0x10) = fStack_50;
        (**(code **)(*(int *)piVar9[4] + 0xc))(piVar9[0x13],0x3f800000);
        uVar1 = *(undefined4 *)(iVar11 + 0x24);
        uStack_8 = *(undefined4 *)(iVar11 + 0x2c);
        uVar2 = *(undefined4 *)(iVar11 + 0x28);
        uStack_4 = *(undefined4 *)(iVar11 + 0x30);
        iVar7 = piVar9[4];
        *(float *)(iVar7 + 0x1c) = afStack_64[4];
        *(float *)(iVar7 + 0x20) = fStack_50;
        *(undefined4 *)(iVar7 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar7 + 0x28) = uStack_48;
        *(undefined4 *)(iVar7 + 0x2c) = uVar1;
        *(undefined4 *)(iVar7 + 0x30) = uVar2;
        *(undefined4 *)(iVar7 + 0x34) = uStack_8;
        *(undefined4 *)(iVar7 + 0x38) = uStack_4;
      }
      if (0.05 < fVar5) {
        FUN_0048ebd0();
      }
      fVar5 = *(float *)(iVar11 + 0x84) + *(float *)(iVar11 + 0x80);
      if (0.0 <= fVar5) {
        if (1.0 < fVar5) {
          fVar5 = 1.0;
        }
      }
      else {
        fVar5 = 0.0;
      }
      *local_7c = fVar5;
      if ((local_70 != 0) &&
         (_DAT_007244e8 <= ABS(*(float *)(iVar11 + 0x68) - *(float *)(iVar11 + 100)))) {
        fStack_6c = DAT_007244dc;
        uVar12 = (uint)ROUND(DAT_007244dc * 3.0);
        if (2 < uVar12) {
          uVar12 = 2;
        }
        if ((*(int *)(iVar11 + 0x98) != 0) &&
           (iVar7 = (**(code **)(**(int **)(iVar11 + 0x98) + 0x48))(), iVar7 == 0)) {
          (**(code **)(**(int **)(iVar11 + 0x98) + 0xc))
                    (*(undefined4 *)(&DAT_00720c38 + uVar12 * 8),
                     *(undefined4 *)(uVar12 * 8 + 0x720c3c));
          (**(code **)(**(int **)(iVar11 + 0x98) + 0x1c))(local_70);
          (**(code **)(**(int **)(iVar11 + 0x98) + 0x34))(DAT_007244e0);
          (**(code **)(**(int **)(iVar11 + 0x98) + 0x24))(DAT_0079d7ac);
          (**(code **)(**(int **)(iVar11 + 0x98) + 0x2c))(DAT_0071686c);
          (**(code **)(**(int **)(iVar11 + 0x98) + 4))();
        }
      }
    }
    local_7c = local_7c + 1;
    local_78 = local_78 + 0x9c;
    piVar9 = piVar9 + 1;
  } while (local_78 < 0x270);
  if (*(int *)(param_1 + 0xe8) != 0) {
    fStack_84 = 0.0;
    do {
      if (*(int *)(*(int *)(param_1 + 8) + 0x200 + (int)fStack_84 * 0x9c) != 0) {
        iVar11 = 0;
        switch(fStack_84) {
        case 0.0:
          iVar11 = 1;
          break;
        case 1.4013e-45:
          iVar11 = 0;
          break;
        case 2.8026e-45:
          iVar11 = 3;
          break;
        case 4.2039e-45:
          iVar11 = 2;
        }
        iVar7 = *(int *)(param_1 + 8) + iVar11 * 0x9c;
        iVar4 = *(int *)(iVar7 + 0x200);
        if ((iVar4 == 0) || (*(float *)(iVar7 + 0x224) != 0.0)) {
          local_7c = (float *)((afStack_64[iVar11] + afStack_64[(int)fStack_84]) * 0.5);
          if (iVar4 == 0) {
            afStack_64[(int)fStack_84] = afStack_64[(int)fStack_84] + 0.5;
          }
        }
        else {
          local_7c = (float *)afStack_64[(int)fStack_84];
        }
        fVar5 = afStack_64[(int)fStack_84];
        if (((0.5 < (float)local_7c) && (0.5 < fVar5)) &&
           (iVar7 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60), *(int *)(iVar7 + 0x10) != 0)) {
          *(undefined4 *)(iVar7 + 0x3c8) = 0x3f000000;
        }
        if ((iVar11 == 0) || (iVar11 == 2)) {
          iVar11 = *(int *)(param_1 + 0xe8);
          pfVar8 = (float *)fVar5;
        }
        else {
          iVar11 = *(int *)(param_1 + 0xe8);
          pfVar8 = local_7c;
          local_7c = (float *)fVar5;
        }
        iVar7 = FUN_0050c250(*(undefined4 *)(iVar11 + 0x70),local_7c,pfVar8);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar11 + 0x8c) = 1;
        }
      }
      fStack_84 = (float)((int)fStack_84 + 1);
    } while ((uint)fStack_84 < 4);
  }
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    if ((*(int *)(*(int *)(param_1 + 8) + 0x4ec) == 0) &&
       (*(int *)(*(int *)(SUB_0075dc74 + 0x9c) + 0x7c) == 0)) {
      fVar5 = 0.0;
      if (0.0 < *(float *)(*(int *)(param_1 + 0x70) + 0x3c)) {
        fVar5 = *(float *)(*(int *)(param_1 + 0x70) + 0x3c);
      }
      bVar6 = fVar5 < *(float *)(*(int *)(param_1 + 0x74) + 0x3c);
      if (bVar6) {
        fVar5 = *(float *)(*(int *)(param_1 + 0x74) + 0x3c);
      }
      uVar12 = (uint)bVar6;
      if (fVar5 < *(float *)(*(int *)(param_1 + 0x78) + 0x3c)) {
        uVar12 = 2;
        fVar5 = *(float *)(*(int *)(param_1 + 0x78) + 0x3c);
      }
      if (fVar5 < *(float *)(*(int *)(param_1 + 0x7c) + 0x3c)) {
        uVar12 = 3;
      }
      iVar11 = *(int *)(param_1 + 8) + 0x1a0 + uVar12 * 0x9c;
      if (*(float *)(param_1 + 0x94) == 0.0) {
        iVar7 = _rand();
        fVar5 = (float)iVar7;
        if (iVar7 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0x94) = (fVar5 * 3.051851e-05 - 0.5) * 8000.0;
      }
      (**(code **)(**(int **)(param_1 + 0x90) + 0xc))
                (_DAT_007244d0 * *(float *)(iVar11 + 0x88) + *(float *)(iVar11 + 0x84) +
                 *(float *)(iVar11 + 0x80),0x3f800000);
      iVar11 = (**(code **)(**(int **)(param_1 + 0x90) + 0x1c))();
      if (iVar11 != 0) {
        piVar9 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0x1c))();
        (**(code **)(*piVar9 + 0x2c))(DAT_00716864);
      }
      iVar11 = *(int *)(*(int *)(param_1 + 8) + 0x168);
      fVar13 = (float10)FUN_00407c80(*(float *)(iVar11 + 0x198) * *(float *)(iVar11 + 0x198) +
                                     *(float *)(iVar11 + 0x19c) * *(float *)(iVar11 + 0x19c) +
                                     *(float *)(iVar11 + 0x1a0) * *(float *)(iVar11 + 0x1a0));
      (**(code **)(**(int **)(param_1 + 0x90) + 0x20))
                ((float)(fVar13 * (float10)_DAT_007244d4 + (float10)*(float *)(param_1 + 0x94) +
                        (float10)_DAT_007244d8));
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x90) + 0xc))(0,0x3f800000);
  }
  return;
}

