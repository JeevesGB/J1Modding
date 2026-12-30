// FUN_005031c0 at 005031c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005031c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  
  fVar3 = _DAT_007246d0 * (*param_2 + *param_1);
  fVar4 = _DAT_007246d0 * (param_2[1] + param_1[1]);
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar5 = _DAT_007246cc * *param_1;
  *(float *)(in_EAX + 0xa8) = _DAT_007246d0 * (param_2[2] + param_1[2]);
  *(undefined4 *)(in_EAX + 0xac) = 0;
  *(float *)(in_EAX + 0xb0) = fVar5;
  fVar1 = fVar1 * _DAT_007246cc;
  *(undefined4 *)(in_EAX + 0xbc) = 0;
  *(float *)(in_EAX + 0xb4) = fVar1;
  *(float *)(in_EAX + 0xb8) = fVar2 * _DAT_007246cc;
  *(float *)(in_EAX + 0xa0) = fVar3;
  *(float *)(in_EAX + 0xa4) = fVar4;
  return;
}

