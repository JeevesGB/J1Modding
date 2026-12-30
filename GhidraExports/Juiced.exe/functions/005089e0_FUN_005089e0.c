// FUN_005089e0 at 005089e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005089e0(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  int local_108;
  uint local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c0;
  float fStack_b8;
  float fStack_b0;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_88;
  float fStack_84;
  float local_80;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_38;
  float fStack_2c;
  float fStack_1c;
  float fStack_10;
  
  if (param_1 < 0.0 == (param_1 == 0.0)) {
    thunk_FUN_01062030();
    FUN_0050cac0(0x43480000);
    local_104 = 0;
    if (*(int *)(in_EAX + 0x5c) != 0) {
      local_108 = 0;
      do {
        pfVar8 = (float *)(*(int *)(in_EAX + 0xcc) + local_108);
        if (0.0 <= pfVar8[4]) {
          local_d0 = 0.0;
          local_cc = 0.0;
          local_c8 = 0.0;
          local_70 = 0;
          local_6c = 0;
          local_68 = 0;
          FUN_00505760(*(undefined4 *)(*(int *)(in_EAX + 0x48) + 0x7c),pfVar8,&local_70,&local_d0,0,
                       0,0);
          fVar2 = 1.0 - *(float *)(in_EAX + 0xa4);
          pfVar1 = pfVar8 + 0x12;
          pfVar8[0x15] = pfVar8[0x15] * fVar2;
          pfVar8[0x13] = pfVar8[0x13] * fVar2;
          pfVar8[0x14] = pfVar8[0x14] * fVar2;
          pfVar8[0x16] = pfVar8[0x16];
          fVar2 = 0.0;
          if (*pfVar1 < pfVar8[1]) {
            fVar2 = *(float *)(in_EAX + 0xa4);
            fStack_5c = local_cc * fVar2;
            fStack_58 = local_c8 * fVar2;
            pfVar8[0x13] = local_d0 * fVar2 + pfVar8[0x13];
            pfVar8[0x14] = fStack_5c + pfVar8[0x14];
            pfVar8[0x15] = fStack_58 + pfVar8[0x15];
            fVar3 = pfVar8[0x14] - *(float *)(in_EAX + 0xac);
            pfVar8[0x14] = fVar3;
            fVar2 = (float)(&DAT_00756cc0)[local_104];
            pfVar8[0x14] = fVar3 - (0.7 - fVar2) * _DAT_00724700;
          }
          fStack_98 = pfVar8[0x19];
          fStack_a0 = pfVar8[0x17] * fVar2;
          fStack_9c = pfVar8[0x18] * fVar2;
          fStack_c0 = pfVar8[0x13] + fStack_a0;
          fStack_b8 = pfVar8[0x15] + fVar2 * fStack_98;
          fStack_50 = fStack_c0 * param_1;
          *pfVar8 = fStack_50 + *pfVar8;
          pfVar8[1] = (pfVar8[0x14] + fStack_9c) * param_1 + pfVar8[1];
          pfVar8[2] = fStack_b8 * param_1 + pfVar8[2];
          if (0.0 <= pfVar8[8]) {
            fVar4 = param_1 * pfVar8[9] * 6.2831855;
            fVar6 = fVar4 * pfVar8[7];
            fVar9 = (float10)FUN_00407960(pfVar8[8]);
            fVar9 = fVar9 * (float10)fVar6;
            fVar5 = pfVar8[0xc];
            fVar2 = pfVar8[10];
            fVar3 = pfVar8[0xb];
            fVar10 = (float10)FUN_004078d0(pfVar8[8]);
            fVar10 = fVar10 * (float10)fVar6;
            fStack_b0 = (float)((float10)pfVar8[0xe] * fVar10);
            fStack_a8 = (float)((float10)pfVar8[0x10] * fVar10);
            fStack_10 = fStack_b0 + (float)((float10)fVar2 * fVar9);
            pfVar8[8] = fVar4 + pfVar8[8];
            fVar2 = pfVar8[9];
            pfVar8[9] = fVar2 * 0.99;
            if (fVar2 * 0.99 < 0.8) {
              pfVar8[8] = -1.0;
            }
            *pfVar8 = fStack_10 + *pfVar8;
            pfVar8[1] = (float)((float10)pfVar8[0xf] * fVar10 +
                                (float10)(float)((float10)fVar3 * fVar9) + (float10)pfVar8[1]);
            pfVar8[2] = fStack_a8 + (float)((float10)fVar5 * fVar9) + pfVar8[2];
          }
          thunk_FUN_01062030();
          local_80 = *pfVar8 - fStack_100;
          if (*(float *)(in_EAX + 0xb4) <
              (pfVar8[2] - fStack_f8) * (pfVar8[2] - fStack_f8) + local_80 * local_80) {
LAB_00508d82:
            if (*(int *)(in_EAX + 4) == 0) {
              iVar7 = _rand();
              fVar2 = (float)iVar7;
              if (iVar7 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              iVar7 = _rand();
              fVar3 = (float)iVar7;
              if (iVar7 < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
              fVar5 = *(float *)(in_EAX + 0x60);
              fVar4 = *(float *)(in_EAX + 0x60);
              fStack_1c = *(float *)(in_EAX + 0x60);
              pfVar8[3] = fStack_f4;
              fStack_1c = fStack_1c * 0.5;
              pfVar8[9] = 0.0;
              pfVar8[8] = -1.0;
              fStack_38 = fStack_f8 + (fVar3 * 1.5259255e-05 - 0.25) * fVar5;
              pfVar8[2] = fStack_38;
              *pfVar8 = (fVar2 * 3.051851e-05 * 0.5 - 0.25) * fVar4 + fStack_100;
              pfVar8[1] = fStack_1c + fStack_fc;
            }
            else {
              pfVar8[4] = -1.0;
            }
          }
          else {
            iVar7 = _rand();
            fVar2 = (float)iVar7;
            if (iVar7 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            if (fVar2 * 3.051851e-05 < *(float *)(*(int *)(in_EAX + 0x40) + 0xc4))
            goto LAB_00508d82;
          }
          if (_DAT_007246fc <
              (pfVar8[0x23] - *pfVar8) * (pfVar8[0x23] - *pfVar8) +
              (pfVar8[0x25] - pfVar8[2]) * (pfVar8[0x25] - pfVar8[2])) {
            iVar7 = thunk_FUN_004069dd(pfVar1,0);
            if (iVar7 == 0) {
              iVar7 = _rand();
              fVar2 = (float)iVar7;
              if (iVar7 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              iVar7 = _rand();
              fVar3 = (float)iVar7;
              if (iVar7 < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
              fVar5 = *(float *)(in_EAX + 0x60);
              fVar4 = *(float *)(in_EAX + 0x60);
              fStack_2c = *(float *)(in_EAX + 0x60);
              pfVar8[3] = fStack_f4;
              fStack_2c = fStack_2c * 0.5;
              pfVar8[9] = 0.0;
              pfVar8[8] = -1.0;
              fStack_88 = fStack_f8 + (fVar3 * 1.5259255e-05 - 0.25) * fVar5;
              pfVar8[2] = fStack_88;
              *pfVar8 = (fVar2 * 3.051851e-05 * 0.5 - 0.25) * fVar4 + fStack_100;
              pfVar8[1] = fStack_2c + fStack_fc;
              iVar7 = thunk_FUN_004069dd(pfVar1,0);
              if (iVar7 == 0) {
                *pfVar8 = 1e+06;
                pfVar8[1] = 1e+06;
                pfVar8[2] = 1e+06;
                pfVar8[3] = fStack_84;
              }
            }
            *pfVar1 = *pfVar1 + 2.0;
            if (*(int *)(*(int *)(in_EAX + 0x48) + 0x140) != 0) {
              fVar9 = (float10)FUN_00505100();
              pfVar8[0x2c] = (float)fVar9;
            }
            pfVar8[0x23] = *pfVar8;
            pfVar8[0x24] = pfVar8[1];
            pfVar8[0x25] = pfVar8[2];
            pfVar8[0x26] = pfVar8[3];
          }
          if (pfVar8[1] < *pfVar1) {
            iVar7 = thunk_FUN_004069dd(pfVar1,0);
            if (iVar7 == 0) {
              *pfVar8 = 1e+06;
              pfVar8[1] = 1e+06;
              pfVar8[2] = 1e+06;
              pfVar8[3] = fStack_84;
            }
            fVar2 = *pfVar1;
            *pfVar1 = fVar2 + 2.0;
            pfVar8[1] = fVar2 + 2.0;
            pfVar8[0x13] = 0.0;
            pfVar8[0x14] = 0.0;
            pfVar8[0x15] = 0.0;
            pfVar8[0x16] = fStack_84;
          }
          FUN_0050cb40();
        }
        local_108 = local_108 + 0xb4;
        local_104 = local_104 + 1;
      } while (local_104 < *(uint *)(in_EAX + 0x5c));
    }
    *(float *)(in_EAX + 0xe4) = *(float *)(in_EAX + 100) + *(float *)(in_EAX + 0xe4);
  }
  return;
}

