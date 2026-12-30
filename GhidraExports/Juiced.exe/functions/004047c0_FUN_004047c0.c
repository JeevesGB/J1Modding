// FUN_004047c0 at 004047c0

/* WARNING: Removing unreachable block (ram,0x00404dd4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004047c0(void)

{
  float fVar1;
  float fVar2;
  int *in_EAX;
  float10 fVar3;
  float fStack_70;
  float fStack_6c;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_00407b20();
  fStack_6c = DAT_007104bc;
  fStack_20 = *(float *)(*(int *)(in_EAX[2] + 0x168) + 0x178);
  fStack_18 = *(float *)(*(int *)(in_EAX[2] + 0x168) + 0x180);
  *(undefined4 *)(*in_EAX + 0x230) = 2;
  *(undefined4 *)(*in_EAX + 0x224) = 0x3f000000;
  *(undefined4 *)(*in_EAX + 0x228) = 0x3f000000;
  if (in_EAX[0x29] != 0) {
    FUN_00458530(0);
    FUN_00401f90();
    FUN_00409329();
    return;
  }
  fVar3 = (float10)FUN_00407960(in_EAX[0x3b]);
  fVar3 = ((float10)1.0 - fVar3) * (float10)0.5;
  fVar1 = (float)(fVar3 * (float10)(float)in_EAX[0x39] +
                 ((float10)1.0 - fVar3) * (float10)(float)in_EAX[0x3a]);
  fVar2 = (float)in_EAX[0x3b];
  in_EAX[0x3b] = (int)(fVar2 + (float)in_EAX[0x34]);
  if (1.5707964 < fVar2 + (float)in_EAX[0x34]) {
    in_EAX[0x3b] = 0x3fc90fdb;
  }
  if (0.0 <= fVar1) {
    FUN_0049c2c0(fVar1,&fStack_60,&fStack_10,0);
  }
  else {
    FUN_0049c3a0(-fVar1,&fStack_60,&fStack_10);
  }
  fStack_50 = fStack_60 - local_40;
  fStack_4c = fStack_5c - fStack_3c;
  fStack_48 = fStack_58 - fStack_38;
  fVar3 = (float10)FUN_00407c80(fStack_50 * fStack_50 +
                                fStack_4c * fStack_4c + fStack_48 * fStack_48);
  fVar3 = (float10)1.0 / (fVar3 + (float10)1.1920929e-07);
  fVar1 = ABS(fVar1);
  fStack_50 = (float)((float10)fStack_50 * fVar3 * (float10)fVar1 + (float10)local_40);
  fVar2 = (fVar1 - 1000.0) / _DAT_007104b4;
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar2 = 1.0 - fVar2;
  fStack_2c = fVar2 * 0.0;
  fStack_28 = fStack_18 * fVar2;
  fStack_18 = fStack_28 * _DAT_007104b8;
  fStack_60 = fStack_20 * fVar2 * _DAT_007104b8 + fStack_50;
  fStack_5c = fStack_2c * _DAT_007104b8 + (float)((float10)fStack_4c * fVar3) * fVar1 + fStack_3c;
  fStack_58 = fStack_18 + (float)((float10)fStack_48 * fVar3) * fVar1 + fStack_38;
  fVar2 = (float)in_EAX[0x5a];
  fStack_70 = _DAT_007104b0 / (fVar1 + 1.0);
  if (0.0 <= fStack_70) {
    if (1.0 < fStack_70) {
      fStack_70 = 1.0;
    }
  }
  else {
    fStack_70 = 0.0;
  }
  fVar3 = (float10)FUN_00407960((float)in_EAX[0x3b] + 1.5707964);
  fVar3 = (float10)fStack_70 * (float10)_DAT_007104ac + fVar3 * (float10)_DAT_007104a8 +
          (float10)fStack_5c + (float10)85.0;
  fStack_5c = (float)fVar3;
  if (fVar3 < (float10)(fVar2 + 85.0)) {
    fStack_5c = fVar2 + 85.0;
  }
  if (0.0 <= (float)in_EAX[0x3a]) {
    fStack_70 = 1.4013e-45;
    if ((float)in_EAX[0x3a] <= 0.0) {
      fStack_70 = 0.0;
    }
  }
  else {
    fStack_70 = -NAN;
  }
  local_40 = fStack_8 * _DAT_007104a4;
  fStack_3c = _DAT_007104a4 * 0.0;
  fStack_38 = -fStack_10 * _DAT_007104a4;
  fVar3 = (float10)FUN_00407960((float)in_EAX[0x3b] + 1.5707964);
  fStack_c = (float)((float10)fStack_3c * fVar3);
  fStack_60 = (float)((float10)local_40 * fVar3 * (float10)(int)fStack_70 + (float10)fStack_60);
  if ((float)in_EAX[0x34] == 0.0) {
    fStack_6c = 1.0;
  }
  fStack_50 = (float)in_EAX[9];
  fVar1 = 1.0 - fStack_6c;
  local_40 = fStack_60 * fVar1;
  fStack_3c = fVar1 * (fStack_c * (float)(int)fStack_70 + fStack_5c);
  fStack_38 = ((float)((float10)fStack_38 * fVar3) * (float)(int)fStack_70 + fStack_58) * fVar1;
  fStack_4c = (float)in_EAX[10] * fStack_6c;
  fStack_48 = (float)in_EAX[0xb] * fStack_6c;
  fStack_8 = fStack_48 + fStack_38;
  in_EAX[0xb] = (int)fStack_8;
  in_EAX[9] = (int)(fStack_50 * fStack_6c + local_40);
  in_EAX[10] = (int)(fStack_4c + fStack_3c);
  in_EAX[0xc] = in_EAX[0xc];
  fVar3 = (float10)FUN_00404660(in_EAX);
  in_EAX[9] = (int)(float)(fVar3 + (float10)(float)in_EAX[9]);
  in_EAX[10] = (int)(float)(fVar3 + (float10)(float)in_EAX[10]);
  in_EAX[0xb] = (int)(float)(fVar3 + (float10)(float)in_EAX[0xb]);
  FUN_00403b00();
  FUN_00405db0(2);
  (**(code **)(*(int *)*in_EAX + 0x1c))(0x49f42400);
  in_EAX[0x2e] = 0x3f333333;
  (**(code **)(*(int *)*in_EAX + 0x14))(0x3f504b45,0);
  return;
}

