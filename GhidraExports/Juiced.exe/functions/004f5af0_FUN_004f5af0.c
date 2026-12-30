// FUN_004f5af0 at 004f5af0

void __fastcall FUN_004f5af0(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (0.0 <= (float)param_1[2]) {
    if ((float)param_1[2] <= 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = -1.0;
  }
  iVar1 = *param_1;
  fVar2 = (float)param_1[3] - *(float *)(iVar1 + 0x20) * (float)param_1[7] * fVar2;
  param_1[3] = (int)fVar2;
  if (0.0 <= (float)param_1[2]) {
    if ((float)param_1[2] <= 0.0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = -1.0;
  }
  fVar2 = fVar2 - *(float *)(iVar1 + 0x24) * (float)param_1[8] * fVar3;
  param_1[3] = (int)fVar2;
  if ((float)param_1[2] < 0.0) {
    param_1[3] = (int)(fVar2 - *(float *)(iVar1 + 0x28) * -1.0);
    return;
  }
  if (0.0 < (float)param_1[2]) {
    param_1[3] = (int)(fVar2 - *(float *)(iVar1 + 0x28) * 1.0);
    return;
  }
  param_1[3] = (int)(fVar2 - *(float *)(iVar1 + 0x28) * 0.0);
  return;
}

