// FUN_004effb0 at 004effb0

void __fastcall FUN_004effb0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_EAX;
  
  *(float *)(in_EAX + 600) = *(float *)(in_EAX + 600) + *param_2;
  *(float *)(in_EAX + 0x25c) = param_2[1] + *(float *)(in_EAX + 0x25c);
  *(float *)(in_EAX + 0x260) = param_2[2] + *(float *)(in_EAX + 0x260);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar7 = param_2[2];
  fVar3 = param_1[2];
  fVar4 = *param_1;
  fVar5 = *param_1;
  fVar6 = param_1[1];
  *(float *)(in_EAX + 0x268) =
       (fVar7 * param_3 * param_1[1] - fVar2 * param_3 * param_1[2]) + *(float *)(in_EAX + 0x268);
  *(float *)(in_EAX + 0x26c) =
       (fVar1 * param_3 * fVar3 - fVar7 * param_3 * fVar4) + *(float *)(in_EAX + 0x26c);
  *(float *)(in_EAX + 0x270) =
       (fVar2 * param_3 * fVar5 - fVar1 * param_3 * fVar6) + *(float *)(in_EAX + 0x270);
  return;
}

