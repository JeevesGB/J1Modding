// FUN_005344f0 at 005344f0

void __thiscall FUN_005344f0(int param_1,float param_2)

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
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 8) =
       (float)((float10)fVar1 * (float10)*(float *)(param_1 + 4) +
              fVar5 * (float10)*(float *)(param_1 + 8));
  fVar4 = *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x24) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 0x24) +
              -((float10)fVar1 * (float10)*(float *)(param_1 + 0x28)));
  *(float *)(param_1 + 0x18) =
       (float)((float10)fVar1 * (float10)*(float *)(param_1 + 0x14) +
              fVar5 * (float10)*(float *)(param_1 + 0x18));
  *(float *)(param_1 + 4) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 4) + -(fVar6 * (float10)fVar2));
  *(float *)(param_1 + 0x28) =
       (float)((float10)fVar1 * (float10)fVar4 + fVar5 * (float10)*(float *)(param_1 + 0x28));
  *(float *)(param_1 + 0x14) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 0x14) + -((float10)fVar1 * (float10)fVar3));
  FUN_00534170();
  return;
}

