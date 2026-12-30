// FUN_004f8e00 at 004f8e00

void __fastcall FUN_004f8e00(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00407f40();
  param_1[8] = local_20;
  param_1[9] = local_1c;
  param_1[10] = local_18;
  param_1[0xb] = local_14;
  FUN_00407f40();
  iVar1 = *(int *)(in_EAX + 0x144);
  fVar2 = local_10 + *(float *)(in_EAX + 0x138);
  fVar3 = local_c + *(float *)(in_EAX + 0x13c);
  fVar4 = local_8 + *(float *)(in_EAX + 0x140);
  param_1[0x19] =
       (int)((float)param_1[0x19] -
            ((fVar2 - (float)param_1[0xc]) * (float)param_1[4] +
            (fVar3 - (float)param_1[0xd]) * (float)param_1[5] +
            (fVar4 - (float)param_1[0xe]) * (float)param_1[6]));
  param_1[0xe] = (int)fVar4;
  param_1[0xc] = (int)fVar2;
  param_1[0xd] = (int)fVar3;
  param_1[0xf] = iVar1;
  FUN_004f8bc0();
  (**(code **)*param_1)();
  (**(code **)(*param_1 + 4))();
  return;
}

