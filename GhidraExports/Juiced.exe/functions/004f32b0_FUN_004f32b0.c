// FUN_004f32b0 at 004f32b0

void __thiscall FUN_004f32b0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar2 = *(int *)(param_1 + 200);
  fVar1 = *(float *)(iVar2 + 0xcc);
  fVar3 = *(float *)(iVar2 + 0xc4);
  fVar4 = *(float *)(iVar2 + 200);
  *param_2 = *(float *)(iVar2 + 0xc0) * 100.0;
  param_2[1] = fVar3 * 100.0;
  param_2[2] = fVar4 * 100.0;
  param_2[3] = fVar1;
  return;
}

