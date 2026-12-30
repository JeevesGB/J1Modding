// FUN_00534390 at 00534390

void __thiscall FUN_00534390(int param_1,float param_2)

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
       (float)(fVar5 * (float10)*(float *)(param_1 + 0xc) +
              -((float10)fVar1 * (float10)*(float *)(param_1 + 4)));
  fVar4 = *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x24) =
       (float)((float10)fVar1 * (float10)*(float *)(param_1 + 0x2c) +
              fVar5 * (float10)*(float *)(param_1 + 0x24));
  *(float *)(param_1 + 0x1c) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 0x1c) +
              -((float10)fVar1 * (float10)*(float *)(param_1 + 0x14)));
  *(float *)(param_1 + 4) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 4) + fVar6 * (float10)fVar2);
  *(float *)(param_1 + 0x2c) =
       (float)(fVar5 * (float10)*(float *)(param_1 + 0x2c) + -((float10)fVar1 * (float10)fVar4));
  *(float *)(param_1 + 0x14) =
       (float)((float10)fVar1 * (float10)fVar3 + fVar5 * (float10)*(float *)(param_1 + 0x14));
  FUN_00534170();
  return;
}

