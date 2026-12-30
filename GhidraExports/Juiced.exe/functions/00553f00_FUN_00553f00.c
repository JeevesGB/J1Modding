// FUN_00553f00 at 00553f00

void __thiscall FUN_00553f00(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  FUN_005341c0();
  puVar4 = (undefined4 *)FUN_00407f40();
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  param_2[2] = puVar4[2];
  param_2[3] = puVar4[3];
  fVar1 = *(float *)(param_1 + 0xb8) - *(float *)(param_1 + 0xa8);
  fVar2 = *(float *)(param_1 + 0xbc) - *(float *)(param_1 + 0xac);
  fVar3 = *(float *)(param_1 + 0xc0) - *(float *)(param_1 + 0xb0);
  fVar5 = (float10)FUN_00407c80(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  param_2[4] = (float)(fVar5 * (float10)0.5);
  return;
}

