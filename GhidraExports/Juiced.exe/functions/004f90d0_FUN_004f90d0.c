// FUN_004f90d0 at 004f90d0

void __fastcall FUN_004f90d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float local_24 [9];
  
  pfVar5 = local_24;
  FUN_004f80b0(pfVar5);
  pfVar5 = (float *)FUN_00489570(pfVar5);
  fVar1 = pfVar5[3];
  fVar2 = *pfVar5;
  fVar3 = pfVar5[2];
  fVar4 = -(*(float *)(param_1 + 0x70) * *(float *)(param_1 + 8)) -
          (1.0 - ABS(*(float *)(param_1 + 0x14))) * *(float *)(param_1 + 100) *
          *(float *)(param_1 + 8) * 1000.0;
  if (local_24[0] < 1.0) {
    fVar4 = fVar4 * local_24[0];
  }
  *(float *)(param_1 + 0x88) = pfVar5[1] * fVar4;
  *(float *)(param_1 + 0x8c) = fVar3 * fVar4;
  *(float *)(param_1 + 0x84) = fVar2 * fVar4;
  *(float *)(param_1 + 0x90) = fVar1;
  return;
}

