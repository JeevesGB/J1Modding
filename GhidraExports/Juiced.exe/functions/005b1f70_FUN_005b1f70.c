// FUN_005b1f70 at 005b1f70

void FUN_005b1f70(int param_1,undefined4 param_2,undefined4 *param_3,float *param_4,float param_5,
                 int param_6)

{
  undefined4 uVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  float fVar4;
  
  uVar1 = param_5;
  iVar3 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x138) == 1) {
    fVar4 = (*(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x54) + *(float *)(param_1 + 0x8c)) *
            *(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x54) + 2.0;
  }
  else if (*(int *)(param_1 + 0x138) == 2) {
    *param_4 = (*(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x54) + *(float *)(param_1 + 0x94) +
               *(float *)(param_1 + 0x8c)) * *(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x54) -
               2.0;
    iVar2 = (**(code **)(*in_EAX + 8))(*param_3);
    fVar4 = (float)iVar2;
    if (iVar2 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar4 = *param_4 - fVar4;
  }
  else {
    *param_4 = *(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x54) +
               (*(float *)(param_1 + 0x94) * 0.5 + *(float *)(param_1 + 0x8c)) *
               *(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x54);
    iVar2 = (**(code **)(*in_EAX + 8))(*param_3);
    fVar4 = (float)iVar2;
    if (iVar2 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar4 = *param_4 - fVar4 * 0.5;
  }
  *param_4 = fVar4;
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    *param_4 = *(float *)(iVar2 + 0x30) + *param_4;
    param_4[1] = *(float *)(iVar2 + 0x34) + param_4[1];
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    if (param_6 == 0) goto LAB_005b20bf;
    fVar4 = (float)param_5._3_1_ * 0.003921569;
    if (*(float *)(param_6 + 0x20) < fVar4) {
      FUN_0042e4f0(*(undefined4 *)(param_6 + 0x20));
    }
    *(undefined4 *)(param_6 + 4) = 0;
    *(undefined4 *)(param_6 + 8) = 0;
    *(undefined4 *)(param_6 + 0x14) = 0x43480000;
    *(float *)(param_6 + 0xc) = (1.0 - *(float *)(param_6 + 0x24)) * 10.0;
    FUN_00518050(*param_3,param_5,param_6);
    FUN_00518050(*param_3,param_5,param_6);
    param_5 = ABS(*(float *)(param_6 + 0x28)) + 0.25;
    if (0.25 <= param_5) {
      if (1.0 < param_5) {
        param_5 = 1.0;
      }
    }
    else {
      param_5 = 0.25;
    }
    if ((param_5 < fVar4) && (*(int *)(param_1 + 0xc) != 3)) {
      fVar4 = param_5;
    }
    FUN_0042e4f0(fVar4);
    if ((param_4[1] <= -50.0) ||
       (*(float *)(iVar3 + 0x58) * *(float *)(iVar3 + 0x50) + 50.0 <= param_4[1]))
    goto LAB_005b20fa;
  }
  else {
    param_6 = (uint)param_5._3_1_ << 0x18;
    FUN_00518050(*param_3,param_6,0);
LAB_005b20bf:
    if ((param_4[1] <= -50.0) ||
       (*(float *)(iVar3 + 0x58) * *(float *)(iVar3 + 0x50) + 50.0 <= param_4[1]))
    goto LAB_005b20fa;
  }
  FUN_00518050(*param_3,uVar1,0);
LAB_005b20fa:
  iVar3 = (**(code **)(*in_EAX + 0xc))(0,0);
  fVar4 = (float)iVar3;
  if (iVar3 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  param_4[1] = fVar4 + param_4[1];
  return;
}

