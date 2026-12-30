// FUN_00425be0 at 00425be0

void __thiscall FUN_00425be0(int param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  if (0.0 <= param_2) {
    if (0.2 < param_2) {
      param_2 = 0.2;
    }
  }
  else {
    param_2 = 0.0;
  }
  *(float *)(param_1 + 0x2c + *(int *)(param_1 + 0x6c) * 4) = param_2;
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  if (*(int *)(param_1 + 0x6c) == 0x10) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar3 = 2;
  pfVar2 = (float *)(param_1 + 0x30);
  do {
    iVar3 = iVar3 + -1;
    fVar1 = pfVar2[-1] + *(float *)(param_1 + 0x74);
    *(float *)(param_1 + 0x74) = fVar1;
    fVar1 = fVar1 + *pfVar2;
    *(float *)(param_1 + 0x74) = fVar1;
    fVar1 = fVar1 + pfVar2[1];
    *(float *)(param_1 + 0x74) = fVar1;
    fVar1 = fVar1 + pfVar2[2];
    *(float *)(param_1 + 0x74) = fVar1;
    fVar1 = fVar1 + pfVar2[3];
    *(float *)(param_1 + 0x74) = fVar1;
    fVar1 = fVar1 + pfVar2[4];
    *(float *)(param_1 + 0x74) = fVar1;
    fVar1 = fVar1 + pfVar2[5];
    *(float *)(param_1 + 0x74) = fVar1;
    *(float *)(param_1 + 0x74) = fVar1 + pfVar2[6];
    pfVar2 = pfVar2 + 8;
  } while (iVar3 != 0);
  fVar1 = *(float *)(param_1 + 0x74) * 0.0625 - *(float *)(param_1 + 0x70) * 0.1;
  *(float *)(param_1 + 0x74) = fVar1;
  *(float *)(param_1 + 0x70) = (fVar1 - param_2) + *(float *)(param_1 + 0x70);
  fVar1 = *(float *)(param_1 + 0x74);
  if (0.0 <= fVar1) {
    if (0.2 < fVar1) {
      fVar1 = 0.2;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x74) = fVar1;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  if (0x31 < *(uint *)(param_1 + 0x78)) {
    return;
  }
  if (0.0 <= param_2) {
    if (0.066 < param_2) {
      param_2 = 0.066;
    }
    *(float *)(param_1 + 0x74) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}

