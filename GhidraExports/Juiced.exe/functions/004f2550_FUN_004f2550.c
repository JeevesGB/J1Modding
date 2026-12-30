// FUN_004f2550 at 004f2550

/* WARNING: Removing unreachable block (ram,0x004f25d0) */

void __thiscall FUN_004f2550(int *param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_8;
  
  iVar8 = DAT_0075e034;
  param_1[0xb6] = (int)(&DAT_00769240 + DAT_0075e030 * 0x27);
  param_1[0xb7] = 0;
  param_1[0xb8] = (int)(&DAT_0076eda8 + iVar8 * 0x26);
  param_1[0xb9] = 0;
  param_1[0xbe] = param_1[0xbd];
  if (param_1[3] != 0) {
    FUN_0053e660(param_1[3],param_1);
  }
  iVar8 = param_1[0xb7];
  if (iVar8 != 0) {
    fVar2 = *(float *)(param_1[0x32] + 0xd0);
    fVar3 = *(float *)(param_1[0x32] + 0xac);
    fVar5 = (float)iVar8;
    if (iVar8 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    uVar7 = 0;
    if (iVar8 != 0) {
      iVar8 = 0;
      do {
        iVar1 = iVar8 + param_1[0xb6];
        if ((*(float *)(iVar8 + 0x14 + param_1[0xb6]) <= 0.0) || (*(int *)(iVar1 + 0x68) != 0)) {
          *(undefined4 *)(iVar1 + 0x98) = 0;
        }
        else {
          *(float *)(iVar1 + 0x98) = ((fVar2 * fVar3 * 10.0) / fVar5) * *(float *)(iVar1 + 0x14);
        }
        uVar7 = uVar7 + 1;
        iVar8 = iVar8 + 0x9c;
      } while (uVar7 < (uint)param_1[0xb7]);
    }
  }
  FUN_004f14b0(param_2);
  (**(code **)(*param_1 + 0x20))(param_1[0x40],param_2);
  FUN_004f19b0();
  param_1[0xb4] = (int)((float)param_1[0x50] - fStack_24);
  param_1[0xb2] = (int)((float)param_1[0x4e] - fStack_2c);
  param_1[0xb3] = (int)((float)param_1[0x4f] - fStack_28);
  param_1[0xb5] = param_1[0x51];
  if (*(int *)(param_1[0x32] + 0xd8) != 0) {
    if (0.0004 < (float)param_1[0xb2] * (float)param_1[0xb2] +
                 (float)param_1[0xb3] * (float)param_1[0xb3] +
                 (float)param_1[0xb4] * (float)param_1[0xb4]) {
      param_1[0xbb] = 0;
    }
    if (4.0 < (float)param_1[0x62] * (float)param_1[0x62] +
              (float)param_1[99] * (float)param_1[99] + (float)param_1[100] * (float)param_1[100]) {
      param_1[0xbb] = 0;
    }
    fVar2 = (float)param_1[0xbb];
    param_1[0xbb] = (int)(fStack_8 + fVar2);
    if (3.0 < fStack_8 + fVar2) {
      iVar8 = param_1[3];
      if ((iVar8 != 0) && (param_1[0x1d] != 0)) {
        puVar6 = *(undefined4 **)(iVar8 + 100);
        puVar4 = *(undefined4 **)(iVar8 + 0x68);
        if (puVar6 != puVar4) {
          while ((int *)*puVar6 != param_1) {
            puVar6 = puVar6 + 1;
            if (puVar6 == puVar4) {
              param_1[0x1d] = 0;
              param_1[0xbb] = 0;
              return;
            }
          }
          *puVar6 = puVar4[-1];
          *(int *)(iVar8 + 0x68) = *(int *)(iVar8 + 0x68) + -4;
        }
        param_1[0x1d] = 0;
      }
      param_1[0xbb] = 0;
      return;
    }
  }
  iVar8 = FUN_005cbe06(param_1[0x32] + 8,"wheel");
  if (iVar8 == 0) {
    if (0.8 <= ABS((float)param_1[0x72])) {
      param_1[0x1f] = 0;
      param_1[0x20] = 1;
    }
    else {
      param_1[0x1f] = 1;
      param_1[0x20] = 0;
    }
  }
  fVar9 = (float10)FUN_00407c80((float)param_1[0x66] * (float)param_1[0x66] +
                                (float)param_1[0x67] * (float)param_1[0x67] +
                                (float)param_1[0x68] * (float)param_1[0x68]);
  if ((float10)0.3 <= fVar9) {
    return;
  }
  FUN_004f2cc0();
  return;
}

