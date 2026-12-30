// FUN_004f0cd0 at 004f0cd0

undefined4
FUN_004f0cd0(float param_1,int param_2,undefined4 param_3,float *param_4,undefined4 param_5,
            float param_6)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  float *in_EAX;
  float *pfVar4;
  int unaff_EDI;
  float10 fVar5;
  int local_78;
  int local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_18;
  
  if (0.0 <= param_1) {
    return 0;
  }
  DAT_00724678 = 0x3d4ccccd;
  if (-6.0 <= param_1) {
    DAT_00724678 = 0x3dcccccd;
  }
  fVar5 = (float10)FUN_004f35a0(0x40000000,-param_1,0x40a00000);
  fVar1 = (float)-((fVar5 * (float10)param_6 + (float10)1.0) * (float10)param_1);
  if (param_2 != 0) {
    local_74 = *(int *)(param_2 + 0xc);
    if ((local_74 != 0) && (local_78 = param_2, *(int *)(param_2 + 0x74) == 0)) {
      piVar2 = *(int **)(local_74 + 0x68);
      if (piVar2 == *(int **)(local_74 + 0x70)) {
        FUN_00596120(piVar2,&local_78,1,1);
      }
      else {
        if (piVar2 != (int *)0x0) {
          *piVar2 = param_2;
        }
        *(int *)(local_74 + 0x68) = *(int *)(local_74 + 0x68) + 4;
      }
      FUN_0053e8c0(local_74);
      *(undefined4 *)(param_2 + 0x74) = 1;
    }
    local_30 = *(float *)(unaff_EDI + 0x138);
    local_2c = *(float *)(unaff_EDI + 0x13c);
    local_28 = *(float *)(unaff_EDI + 0x140);
    local_24 = *(undefined4 *)(unaff_EDI + 0x144);
    FUN_00407de0();
    local_30 = *(float *)(param_2 + 0x138);
    local_2c = *(float *)(param_2 + 0x13c);
    local_28 = *(float *)(param_2 + 0x140);
    local_24 = *(undefined4 *)(param_2 + 0x144);
    FUN_00407de0();
    local_30 = fStack_6c * in_EAX[2] - fStack_68 * in_EAX[1];
    local_2c = fStack_68 * *in_EAX - local_70 * in_EAX[2];
    local_28 = local_70 * in_EAX[1] - fStack_6c * *in_EAX;
    pfVar4 = (float *)FUN_00407f40();
    local_40 = fStack_68 * pfVar4[1] - fStack_6c * pfVar4[2];
    local_3c = local_70 * pfVar4[2] - fStack_68 * *pfVar4;
    local_38 = fStack_6c * *pfVar4 - local_70 * pfVar4[1];
    local_30 = local_5c * in_EAX[2] - local_58 * in_EAX[1];
    local_2c = local_58 * *in_EAX - local_60 * in_EAX[2];
    local_28 = local_60 * in_EAX[1] - local_5c * *in_EAX;
    pfVar4 = (float *)FUN_00407f40();
    fVar1 = fVar1 / ((local_58 * pfVar4[1] - local_5c * pfVar4[2]) * *in_EAX +
                     (local_60 * pfVar4[2] - local_58 * *pfVar4) * in_EAX[1] +
                     (local_5c * *pfVar4 - local_60 * pfVar4[1]) * in_EAX[2] +
                     local_40 * *in_EAX + local_3c * in_EAX[1] + local_38 * in_EAX[2] +
                     *(float *)(param_2 + 0xcc) + *(float *)(unaff_EDI + 0xcc));
    FUN_00407c90(fVar1);
    FUN_00407c90(-fVar1);
    fStack_50 = fStack_50 + *param_4;
    fStack_4c = fStack_4c + param_4[1];
    fStack_48 = fStack_48 + param_4[2];
    local_40 = local_40 - *param_4;
    local_3c = local_3c - param_4[1];
    local_38 = local_38 - param_4[2];
    if (fVar1 <= 30000.0) {
      if (10000.0 < fVar1) {
        fStack_4c = fStack_4c + fVar1 * 0.15;
        local_3c = fVar1 * 0.15 + local_3c;
      }
    }
    else {
      fStack_4c = fStack_4c + 4500.0;
      local_3c = local_3c + 4500.0;
    }
    local_24 = *(undefined4 *)(unaff_EDI + 0x164);
    local_30 = *(float *)(unaff_EDI + 0x158) + fStack_50;
    local_2c = *(float *)(unaff_EDI + 0x15c) + fStack_4c;
    local_28 = *(float *)(unaff_EDI + 0x160) + fStack_48;
    local_18 = local_28;
    FUN_004f2b00();
    local_24 = *(undefined4 *)(param_2 + 0x164);
    local_30 = *(float *)(param_2 + 0x158) + local_40;
    local_2c = *(float *)(param_2 + 0x15c) + local_3c;
    local_28 = *(float *)(param_2 + 0x160) + local_38;
    local_18 = local_28;
    FUN_004f2b00();
    uVar3 = DAT_00724678;
    pfVar4 = (float *)FUN_00407c90(DAT_00724678);
    fStack_50 = fStack_6c * pfVar4[2] - fStack_68 * pfVar4[1];
    fStack_4c = fStack_68 * *pfVar4 - local_70 * pfVar4[2];
    fStack_48 = local_70 * pfVar4[1] - fStack_6c * *pfVar4;
    local_24 = *(undefined4 *)(unaff_EDI + 0x174);
    local_30 = *(float *)(unaff_EDI + 0x168) + fStack_50;
    local_2c = *(float *)(unaff_EDI + 0x16c) + fStack_4c;
    local_28 = *(float *)(unaff_EDI + 0x170) + fStack_48;
    local_18 = local_28;
    FUN_00407ce0();
    FUN_004f2c00();
    pfVar4 = (float *)FUN_00407c90(uVar3);
    local_40 = local_5c * pfVar4[2] - local_58 * pfVar4[1];
    local_3c = local_58 * *pfVar4 - local_60 * pfVar4[2];
    local_38 = local_60 * pfVar4[1] - local_5c * *pfVar4;
    local_24 = *(undefined4 *)(param_2 + 0x174);
    local_30 = *(float *)(param_2 + 0x168) + local_40;
    local_2c = *(float *)(param_2 + 0x16c) + local_3c;
    local_28 = *(float *)(param_2 + 0x170) + local_38;
    local_18 = local_28;
    FUN_00407de0();
    FUN_004f2c00();
    return 1;
  }
  local_30 = *(float *)(unaff_EDI + 0x138);
  local_2c = *(float *)(unaff_EDI + 0x13c);
  local_28 = *(float *)(unaff_EDI + 0x140);
  local_24 = *(undefined4 *)(unaff_EDI + 0x144);
  FUN_00407de0();
  local_30 = local_5c * in_EAX[2] - local_58 * in_EAX[1];
  local_2c = local_58 * *in_EAX - local_60 * in_EAX[2];
  local_28 = local_60 * in_EAX[1] - local_5c * *in_EAX;
  pfVar4 = (float *)FUN_00407f40();
  FUN_00407c90(fVar1 / ((local_58 * pfVar4[1] - local_5c * pfVar4[2]) * *in_EAX +
                        (local_60 * pfVar4[2] - local_58 * *pfVar4) * in_EAX[1] +
                        (local_5c * *pfVar4 - local_60 * pfVar4[1]) * in_EAX[2] +
                       *(float *)(unaff_EDI + 0xcc)));
  local_40 = local_40 + *param_4;
  local_3c = local_3c + param_4[1];
  local_38 = local_38 + param_4[2];
  local_24 = *(undefined4 *)(unaff_EDI + 0x164);
  local_30 = *(float *)(unaff_EDI + 0x158) + local_40;
  local_2c = *(float *)(unaff_EDI + 0x15c) + local_3c;
  local_28 = *(float *)(unaff_EDI + 0x160) + local_38;
  local_18 = local_28;
  FUN_004f2b00();
  pfVar4 = (float *)FUN_00407c90(DAT_00724678);
  local_40 = local_5c * pfVar4[2] - local_58 * pfVar4[1];
  local_3c = local_58 * *pfVar4 - local_60 * pfVar4[2];
  local_38 = local_60 * pfVar4[1] - local_5c * *pfVar4;
  local_24 = *(undefined4 *)(unaff_EDI + 0x174);
  local_30 = *(float *)(unaff_EDI + 0x168) + local_40;
  local_2c = *(float *)(unaff_EDI + 0x16c) + local_3c;
  local_28 = *(float *)(unaff_EDI + 0x170) + local_38;
  local_18 = local_28;
  FUN_00407ce0();
  FUN_004f2c00();
  return 1;
}

