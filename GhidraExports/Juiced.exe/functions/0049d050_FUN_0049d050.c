// FUN_0049d050 at 0049d050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0049d050(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  int local_40;
  int local_3c;
  float local_20 [2];
  float local_18;
  undefined1 local_10 [16];
  
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x168);
  local_50 = 0.0;
  fVar5 = (float10)FUN_00407c80(*(float *)(iVar3 + 0x198) * *(float *)(iVar3 + 0x198) +
                                *(float *)(iVar3 + 0x19c) * *(float *)(iVar3 + 0x19c) +
                                *(float *)(iVar3 + 0x1a0) * *(float *)(iVar3 + 0x1a0));
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x168);
  local_20[0] = *(float *)(iVar3 + 0x178);
  fVar6 = fVar5 * (float10)param_2 * (float10)100.0;
  local_18 = *(float *)(iVar3 + 0x180);
  fVar1 = (float)fVar6;
  fVar5 = (float10)_DAT_0072458c;
  local_58 = 0.0;
  FUN_00407c80(local_20[0] * local_20[0] + local_18 * local_18);
  param_2 = (float)(*(int *)(param_1 + 0x80) + -1);
  if ((int)param_2 < 0) {
    param_2 = (float)(((*(int **)(param_1 + 0x78))[1] - **(int **)(param_1 + 0x78) >> 2) + -1);
  }
  local_5c = *(float *)(param_1 + 0x88);
  local_40 = 0;
  if (0.0 < fVar1) {
    do {
      piVar4 = *(int **)(param_1 + 0x78);
      local_4c = (float)(fVar6 / fVar5) /
                 *(float *)(*(int *)(piVar4[*(int *)(param_1 + 0x7c) * 4] + (int)param_2 * 4) + 0x20
                           );
      if (0.1 <= local_4c) {
        if (1.0 < local_4c) {
          local_4c = 1.0;
        }
      }
      else {
        local_4c = 0.1;
      }
      if (local_5c < 1.0) {
        do {
          local_3c = (int)param_2 + 1;
          iVar3 = (piVar4[1] - *piVar4 >> 2) + -1;
          if (iVar3 < local_3c) {
            local_3c = 0;
          }
          local_3c = local_3c + 1;
          if (iVar3 < local_3c) {
            local_3c = 0;
          }
          FUN_004a0f20(piVar4,local_5c,param_2,local_10);
          FUN_004a1120(piVar4,local_5c,local_3c,local_20);
          fVar2 = (1.0 / fVar1) * local_58;
          fVar7 = (float10)FUN_006b1010();
          piVar4 = *(int **)(param_1 + 0x78);
          local_50 = (float)(((float10)1.0 - (float10)fVar2 * (float10)fVar2) * fVar7 +
                            (float10)local_50);
          local_58 = local_4c *
                     *(float *)(*(int *)(piVar4[*(int *)(param_1 + 0x7c) * 4] + (int)param_2 * 4) +
                               0x20) + local_58;
        } while ((local_58 <= fVar1) && (local_5c = local_4c + local_5c, local_5c < 1.0));
      }
      piVar4 = *(int **)(param_1 + 0x78);
      local_5c = local_5c - 1.0;
      param_2 = (float)((int)param_2 + 1);
      if ((piVar4[1] - *piVar4 >> 2) + -1 < (int)param_2) {
        param_2 = 0.0;
      }
    } while ((((piVar4[0x10] != 1) || ((int)param_2 <= piVar4[0x11])) &&
             (local_40 = local_40 + 1, (float)local_40 <= _DAT_0072458c)) && (local_58 < fVar1));
    if (local_50 < 0.0) {
      return SQRT((float10)0.0 / (float10)_DAT_00717704);
    }
  }
  if (_DAT_00717704 < local_50) {
    return SQRT((float10)_DAT_00717704 / (float10)_DAT_00717704);
  }
  return SQRT((float10)local_50 / (float10)_DAT_00717704);
}

