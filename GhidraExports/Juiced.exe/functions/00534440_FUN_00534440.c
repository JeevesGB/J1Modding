// FUN_00534440 at 00534440

void __thiscall FUN_00534440(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar5 = (float10)fcos((float10)param_2);
  fVar6 = (float10)fsin((float10)param_2);
  fVar1 = (float)fVar6;
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0xc) =
       (float)((float10)fVar1 * (float10)*(float *)(param_1 + 8) +
              fVar5 * (float10)*(float *)(param_1 + 0xc));
  fVar4 = *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x28) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 0x28) +
              -((float10)fVar1 * (float10)*(float *)(param_1 + 0x2c)));
  *(float *)(param_1 + 0x1c) =
       (float)((float10)fVar1 * (float10)*(float *)(param_1 + 0x18) +
              fVar5 * (float10)*(float *)(param_1 + 0x1c));
  *(float *)(param_1 + 8) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 8) + -(fVar6 * (float10)fVar2));
  *(float *)(param_1 + 0x2c) =
       (float)((float10)fVar1 * (float10)fVar4 + fVar5 * (float10)*(float *)(param_1 + 0x2c));
  *(float *)(param_1 + 0x18) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 0x18) + -((float10)fVar1 * (float10)fVar3));
  FUN_00534170();
  return;
}

