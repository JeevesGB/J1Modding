// FUN_004872e0 at 004872e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004872e0(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float fVar16;
  uint local_94;
  undefined4 auStack_60 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_94 = 0;
  auStack_60[1] = 0;
  auStack_60[2] = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0;
  fVar7 = param_2 * 150.0;
  fVar8 = param_2 * 4.0;
  do {
    iVar13 = *(int *)(param_1 + 0x1a0 + local_94 * 0x9c);
    fVar16 = *(float *)(param_1 + 0x1b4 + local_94 * 0x9c);
    fVar2 = *(float *)(param_1 + 0x1b8 + local_94 * 0x9c);
    iVar1 = param_1 + local_94 * 0x9c;
    fVar3 = *(float *)(iVar1 + 0x1bc);
    if (*(int *)(iVar13 + 0x88) != 0) {
      if (*(int *)(iVar13 + 0x7c) == 0) {
        puVar9 = (undefined4 *)(iVar13 + 4);
      }
      else {
        FUN_005341c0();
        puVar9 = (undefined4 *)FUN_0041b4c0();
      }
      puVar14 = (undefined4 *)(iVar13 + 0x34);
      for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar14 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar14 = puVar14 + 1;
      }
      *(undefined4 *)(iVar13 + 0x88) = 0;
    }
    fVar4 = *(float *)(iVar13 + 0x40);
    *(float *)(iVar1 + 0x1b4) = fVar4;
    fVar5 = *(float *)(iVar13 + 0x50);
    *(float *)(iVar1 + 0x1b8) = fVar5;
    fVar6 = *(float *)(iVar13 + 0x60);
    *(float *)(iVar1 + 0x1bc) = fVar6;
    *(float *)(iVar1 + 0x1cc) = fVar6 - fVar3;
    *(float *)(iVar1 + 0x1c4) = fVar4 - fVar16;
    *(float *)(iVar1 + 0x1c8) = fVar5 - fVar2;
    *(undefined4 *)(iVar1 + 0x1d0) = *(undefined4 *)(iVar1 + 0x1c0);
    fVar15 = (float10)FUN_00407c80(*(float *)(iVar1 + 0x1cc) * *(float *)(iVar1 + 0x1cc) +
                                   *(float *)(iVar1 + 0x1c8) * *(float *)(iVar1 + 0x1c8) +
                                   *(float *)(iVar1 + 0x1c4) * *(float *)(iVar1 + 0x1c4));
    *(float *)(iVar1 + 0x1d8) = (float)(fVar15 * (float10)(1.0 / param_2));
    piVar10 = (int *)thunk_FUN_0040b048();
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x430) + 0x8c) + 100) == 0) {
LAB_004874e2:
      *(float *)(iVar1 + 0x1e4) = *(float *)(iVar1 + 0x1e4) - param_2 * (float)piVar10[2];
    }
    else if (*(int *)(param_1 + 0x4f8) == 0) {
LAB_004874c0:
      if (local_94 != 0) goto LAB_004874e2;
      *(float *)(param_1 + 0x1e4) = *(float *)(param_1 + 0x1e4) - param_2 * (float)piVar10[2] * 0.05
      ;
    }
    else {
      if (local_94 != 1) {
        if (*(int *)(param_1 + 0x4f8) != 0) goto LAB_004874e2;
        goto LAB_004874c0;
      }
      *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x280) - param_2 * (float)piVar10[2] * 0.05
      ;
    }
    if (-3.1415927 <= *(float *)(iVar1 + 0x1e4)) {
      fVar15 = (float10)FUN_006b17fa();
      fVar15 = fVar15 - (float10)3.1415927;
    }
    else {
      fVar15 = (float10)FUN_006b17fa();
      fVar15 = fVar15 + (float10)3.1415927;
    }
    *(float *)(iVar1 + 0x1e4) = (float)fVar15;
    if (((float)piVar10[2] <= _DAT_00724450) || (*(int *)(iVar1 + 0x1fc) != 0)) {
      if (((float)piVar10[2] < _DAT_00724450) && (*(int *)(iVar1 + 0x1fc) != 0)) {
        iVar13 = *(int *)(*(int *)(param_1 + 0x430) + 0x10 + local_94 * 4);
        if (iVar13 != 0) {
          if ((local_94 == 2) || (local_94 == 3)) {
            iVar12 = 1;
          }
          else {
            iVar12 = 0;
          }
          FUN_00554b40(iVar13,*(undefined4 *)(*(int *)(param_1 + 0x430) + 0x20 + iVar12 * 4));
        }
        *(undefined4 *)(iVar1 + 0x1fc) = 0;
      }
    }
    else if (*(int *)(param_1 + 0x19c) == 0) {
      iVar13 = *(int *)(*(int *)(param_1 + 0x430) + 0x10 + local_94 * 4);
      if (iVar13 != 0) {
        if ((local_94 == 2) || (local_94 == 3)) {
          iVar12 = 1;
        }
        else {
          iVar12 = 0;
        }
        FUN_00554b40(iVar13,*(undefined4 *)(*(int *)(param_1 + 0x430) + 0x28 + iVar12 * 4));
      }
      *(undefined4 *)(iVar1 + 0x1fc) = 1;
      iVar13 = *(int *)(param_1 + 0x430);
      if (*(int *)(*(int *)(iVar13 + 0x8c) + 100) != 0) {
        if (*(int *)(param_1 + 0x4f8) == 0) {
LAB_0048762a:
          if (local_94 == 0) {
            if (*(int *)(iVar13 + 0x10) != 0) {
              FUN_00554b40(*(int *)(iVar13 + 0x10),*(undefined4 *)(iVar13 + 0x20));
            }
            *(undefined4 *)(param_1 + 0x1fc) = 0;
          }
        }
        else if (local_94 == 1) {
          if (*(int *)(iVar13 + 0x14) != 0) {
            FUN_00554b40(*(int *)(iVar13 + 0x14),*(undefined4 *)(iVar13 + 0x20));
          }
          *(undefined4 *)(param_1 + 0x298) = 0;
        }
        else if (*(int *)(param_1 + 0x4f8) == 0) goto LAB_0048762a;
      }
    }
    else if (*(int *)(*piVar10 + 0x2c) != 0) {
      iVar13 = *(int *)(*(int *)(param_1 + 0x430) + 0x10 + local_94 * 4);
      if (iVar13 != 0) {
        if ((local_94 == 2) || (local_94 == 3)) {
          iVar12 = 1;
        }
        else {
          iVar12 = 0;
        }
        FUN_00554b40(iVar13,*(undefined4 *)(*(int *)(param_1 + 0x430) + 0x28 + iVar12 * 4));
      }
      *(undefined4 *)(iVar1 + 0x1fc) = 1;
    }
    if ((*(int *)(param_1 + 0x19c) != 0) &&
       (piVar11 = (int *)thunk_FUN_0040b048(), *(int *)(*piVar11 + 0x2c) == 0)) {
      *(undefined4 *)(iVar1 + 0x1e4) = 0;
    }
    fVar16 = ((float)piVar10[6] * 100.0 + *(float *)(param_1 + (local_94 + 3) * 0x9c)) -
             *(float *)(iVar1 + 0x1dc);
    fVar2 = -fVar7;
    if ((-fVar7 <= fVar16) && (fVar2 = fVar16, fVar7 < fVar16)) {
      fVar2 = fVar7;
    }
    fVar2 = fVar2 + *(float *)(iVar1 + 0x1dc);
    *(float *)(iVar1 + 0x1dc) = fVar2;
    fVar16 = *(float *)(*(int *)(param_1 + 0x168) + 0x354);
    fVar3 = ABS(fVar16);
    fVar16 = (3.0 - (fVar3 + fVar3)) * fVar16;
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x430) + 0x8c) + 100) != 0) {
      if (*(int *)(param_1 + 0x4f8) == 0) {
LAB_00487769:
        if (local_94 == 0) {
          fVar16 = fVar16 - _DAT_0072444c;
        }
      }
      else if (local_94 == 1) {
        fVar16 = fVar16 + _DAT_0072444c;
      }
      else if (*(int *)(param_1 + 0x4f8) == 0) goto LAB_00487769;
    }
    fVar3 = fVar16 * *(float *)(*piVar10 + 0x1c) - *(float *)(iVar1 + 0x1e0);
    fVar16 = -fVar8;
    if ((-fVar8 <= fVar3) && (fVar16 = fVar3, fVar8 < fVar3)) {
      fVar16 = fVar8;
    }
    *(float *)(iVar1 + 0x1e0) = fVar16 + *(float *)(iVar1 + 0x1e0);
    uStack_38 = *(undefined4 *)(iVar1 + 500);
    puVar9 = *(undefined4 **)(iVar1 + 0x1a0);
    auStack_60[0] = *(undefined4 *)(iVar1 + 0x1ec);
    uStack_4c = *(undefined4 *)(iVar1 + 0x1f0);
    fStack_44 = fVar2 + *(float *)(iVar1 + 0x1a8);
    auStack_60[3] = *(undefined4 *)(iVar1 + 0x1a4);
    uStack_34 = *(undefined4 *)(iVar1 + 0x1ac);
    if (puVar9 != (undefined4 *)0x0) {
      puVar14 = auStack_60;
      for (iVar13 = 0xc; puVar9 = puVar9 + 1, iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar9 = *puVar14;
        puVar14 = puVar14 + 1;
      }
      FUN_00534170();
      if (*(int *)(iVar1 + 0x1e8) == 0) {
        FUN_00534390(-*(float *)(iVar1 + 0x1e0));
        fVar16 = *(float *)(iVar1 + 0x1e4);
      }
      else {
        if (-3.1415927 <= 3.1415927 - *(float *)(iVar1 + 0x1e0)) {
          fVar15 = (float10)FUN_006b17fa();
          fVar15 = fVar15 - (float10)3.1415927;
        }
        else {
          fVar15 = (float10)FUN_006b17fa();
          fVar15 = fVar15 + (float10)3.1415927;
        }
        FUN_00534390((float)fVar15);
        fVar16 = -*(float *)(iVar1 + 0x1e4);
      }
      FUN_00534440(fVar16);
    }
    local_94 = local_94 + 1;
    if (3 < local_94) {
      return;
    }
  } while( true );
}

