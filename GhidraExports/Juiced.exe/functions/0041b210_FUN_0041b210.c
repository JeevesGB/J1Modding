// FUN_0041b210 at 0041b210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041b210(int *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  float10 fVar10;
  float local_34;
  int local_24;
  
  iVar1 = param_1[2];
  FUN_005341c0();
  fVar2 = *(float *)(iVar1 + 0x44);
  fVar3 = *(float *)(iVar1 + 0x54);
  fVar4 = *(float *)(iVar1 + 100);
  if (0.0 < param_2) {
    param_2 = 1.0 / param_2;
  }
  fVar5 = (fVar2 - (float)param_1[4]) * param_2;
  fVar6 = (fVar3 - (float)param_1[5]) * param_2;
  fVar7 = (fVar4 - (float)param_1[6]) * param_2;
  param_1[0x11] = local_24;
  param_1[0x10] = (int)(fVar7 - (float)param_1[0xc]);
  param_1[0xe] = (int)(fVar5 - (float)param_1[10]);
  param_1[0xf] = (int)(fVar6 - (float)param_1[0xb]);
  fVar10 = (float10)FUN_00407c80((float)param_1[0xc] * (float)param_1[0xc] +
                                 (float)param_1[0xb] * (float)param_1[0xb] +
                                 (float)param_1[10] * (float)param_1[10]);
  param_1[9] = (int)(float)fVar10;
  param_1[8] = (int)SQRT((float)param_1[0x10] * (float)param_1[0x10] +
                         (float)param_1[0xe] * (float)param_1[0xe]);
  param_1[10] = (int)fVar5;
  param_1[0xb] = (int)fVar6;
  param_1[0xc] = (int)fVar7;
  param_1[0xd] = local_24;
  param_1[4] = (int)fVar2;
  param_1[7] = local_24;
  param_1[5] = (int)fVar3;
  param_1[6] = (int)fVar4;
  if (_DAT_00724294 < (float)param_1[8]) {
    *(uint *)(param_1[2] + 0xc0) = *(uint *)(param_1[2] + 0xc0) | 8;
    if ((int *)param_1[0x15] != (int *)0x0) {
      local_34 = _DAT_00724290 * (float)param_1[8];
      if (0.0 <= local_34) {
        if (1.0 < local_34) {
          local_34 = 1.0;
        }
      }
      else {
        local_34 = 0.0;
      }
      (**(code **)(*(int *)param_1[0x15] + 0x1c))(local_34);
      (**(code **)(*(int *)param_1[0x15] + 0x44))(0);
      (**(code **)(*(int *)param_1[0x15] + 4))();
      iVar1 = *(int *)param_1[0x15];
      iVar8 = _rand();
      fVar2 = (float)iVar8;
      if (iVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      uVar9 = FUN_00424210(fVar2 * 0.06103702 + (float)param_1[0x14]);
      (**(code **)(iVar1 + 0x20))(uVar9);
    }
  }
  (**(code **)(*param_1 + 4))();
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))(param_1[0x12]);
  }
  if (param_1[0x13] == 0) {
    *(int *)(param_1[2] + 0xc4) = param_1[0x12];
  }
  FUN_0041aff0(param_2);
  return;
}

