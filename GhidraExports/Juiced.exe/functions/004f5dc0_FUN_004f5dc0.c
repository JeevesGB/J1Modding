// FUN_004f5dc0 at 004f5dc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004f5dc0(int param_1,undefined4 param_2)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float unaff_retaddr;
  int local_8;
  
  iVar4 = *(int *)(param_1 + 0x394);
  if (iVar4 != 0) {
    iVar7 = iVar4 * 0xcc;
    do {
      iVar4 = iVar4 + -1;
      iVar6 = *(int *)(param_1 + 0x390);
      iVar7 = iVar7 + -0xcc;
      piVar5 = (int *)thunk_FUN_0040b048();
      *(int *)(iVar6 + iVar7 + 0xb4) = piVar5[2];
      *(undefined4 *)(*(int *)(param_1 + 0x390) + 0xb8 + iVar7) = *(undefined4 *)(*piVar5 + 4);
      *(float *)(*(int *)(param_1 + 0x390) + 0xbc + iVar7) =
           *(float *)(*piVar5 + 0x1c) * *(float *)(param_1 + 0x354);
      fVar1 = *(float *)(*(int *)(param_1 + 200) + 0xd0);
      iVar6 = *(int *)(param_1 + 0x390) + iVar7;
      *(float *)(iVar6 + 0xc0) = fVar1;
      if (fVar1 == 0.0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = 1.0 / fVar1;
      }
      *(float *)(iVar6 + 0xc4) = fVar1;
      if (*(int *)(**(int **)(*(int *)(param_1 + 0x314) + iVar4 * 4) + 0x2c) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x390) + 200 + iVar7) = 0;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x390) + 200 + iVar7) = *(undefined4 *)(param_1 + 0x344);
      }
    } while (iVar4 != 0);
  }
  FUN_004f0540(param_2);
  *(undefined4 *)(param_1 + 0x35c) = 0;
  iVar4 = *(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2;
  while (iVar4 != 0) {
    iVar7 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x314) + -4 + iVar7) + 0xc) = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x314) + iVar4 * 4) + 0x10) = 0;
  }
  FUN_004f59d0();
  for (iVar4 = *(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2; iVar4 != 0;
      iVar4 = iVar4 + -1) {
    FUN_004f5af0();
  }
  iVar4 = *(int *)(param_1 + 0x394);
  if (iVar4 != 0) {
    iVar7 = iVar4 * 0xcc;
    do {
      iVar7 = iVar7 + -0xcc;
      iVar6 = *(int *)(param_1 + 0x390) + iVar7;
      piVar5 = (int *)thunk_FUN_0040b048();
      if (piVar5 != (int *)0x0) {
        fVar9 = -((float10)*(float *)(*piVar5 + 0x1c) * (float10)*(float *)(param_1 + 0x354));
        fVar10 = (float10)fsin(fVar9);
        fVar9 = (float10)fcos(fVar9);
        piVar5[4] = (int)(float)((float10)(float)piVar5[4] -
                                (-fVar10 * (float10)*(float *)(iVar6 + 0x84) +
                                (float10)*(float *)(iVar6 + 0x88) * (float10)0.0 +
                                fVar9 * (float10)*(float *)(iVar6 + 0x8c)) *
                                (float10)*(float *)(*piVar5 + 4));
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  for (iVar4 = *(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2; iVar4 != 0;
      iVar4 = iVar4 + -1) {
    iVar7 = *(int *)(*(int *)(param_1 + 0x314) + -4 + iVar4 * 4);
    *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x10) + *(float *)(iVar7 + 0xc);
  }
  if (((*(int *)(param_1 + 0x33c) != 0) && (*(int *)(param_1 + 0x368) != 1)) &&
     (iVar4 = *(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2, iVar4 != 0)) {
    iVar7 = *(int *)(param_1 + 0x314) + iVar4 * 4;
    do {
      piVar5 = (int *)(iVar7 + -4);
      iVar6 = *(int *)*piVar5;
      iVar7 = iVar7 + -4;
      if (*(int *)(iVar6 + 0x2c) != 0) {
        *(float *)(param_1 + 0x35c) =
             *(float *)(iVar6 + 0xc) * (float)((int *)*piVar5)[5] * *(float *)(param_1 + 0x374) +
             *(float *)(param_1 + 0x35c);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (((*(int *)(param_1 + 0x338) != 0) && (*(int *)(param_1 + 0x33c) == 0)) &&
     (*(int *)(param_1 + 0x368) != 1)) {
    iVar4 = *(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2;
    while (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      piVar5 = (int *)(*(int *)(param_1 + 0x314) + iVar4 * 4);
      piVar2 = (int *)*piVar5;
      iVar7 = *piVar2;
      if (*(int *)(iVar7 + 0x2c) != 0) {
        fVar1 = *(float *)(param_1 + 0x358) -
                ABS(*(float *)(param_1 + 0x370)) * *(float *)(iVar7 + 8) * (float)piVar2[2];
        if (*(uint *)(param_1 + 0x368) < 2) {
          if (0.0 <= fVar1) {
            if (fVar1 <= 0.0) {
              fVar3 = 0.0;
            }
            else {
              fVar3 = 1.0;
            }
          }
          else {
            fVar3 = -1.0;
          }
          fVar3 = fVar3 * 500.0;
        }
        else if (0.0 <= fVar1) {
          if (fVar1 <= 0.0) {
            fVar3 = *(float *)(param_1 + 0x370) * 0.0 * _DAT_00724688;
          }
          else {
            fVar3 = *(float *)(param_1 + 0x370) * 1.0 * _DAT_00724688;
          }
        }
        else {
          fVar3 = *(float *)(param_1 + 0x370) * -1.0 * _DAT_00724688;
        }
        if (ABS(fVar1) < 10.0) {
          fVar3 = ABS(fVar1) * fVar3 * 0.1;
        }
        *(float *)(param_1 + 0x35c) = *(float *)(param_1 + 0x35c) - fVar3;
        pfVar8 = (float *)(*piVar5 + 0x14);
        if (0.0 <= *(float *)(param_1 + 0x370)) {
          if (*(float *)(param_1 + 0x370) <= 0.0) {
            fVar1 = 0.0;
          }
          else {
            fVar1 = 1.0;
          }
        }
        else {
          fVar1 = -1.0;
        }
        *pfVar8 = fVar1 * fVar3 + *pfVar8;
      }
    }
  }
  local_8 = *(int *)(param_1 + 0x394);
  if (local_8 != 0) {
    iVar4 = local_8 * 0xcc;
    do {
      iVar7 = *(int *)(param_1 + 0x390);
      iVar4 = iVar4 + -0xcc;
      piVar5 = (int *)thunk_FUN_0040b048();
      if (piVar5 != (int *)0x0) {
        if (ABS((float)piVar5[4]) <= ABS((float)piVar5[3])) {
          fVar1 = 0.0;
        }
        else {
          fVar1 = *(float *)(iVar7 + iVar4 + 0xb0) / *(float *)(*piVar5 + 4);
        }
        fVar3 = unaff_retaddr * *(float *)(*piVar5 + 0x14) * (float)piVar5[5];
        if ((fVar3 == 0.0) ||
           ((fVar3 = (fVar1 - (float)piVar5[2]) / fVar3, 0.0 <= fVar3 && (fVar3 < 1e-07)))) {
          piVar5[5] = 0;
        }
        else if ((fVar3 < 1.0) && (0.0 < fVar3)) {
          piVar5[5] = (int)(fVar3 * (float)piVar5[5]);
        }
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

