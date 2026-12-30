// FUN_0050f280 at 0050f280

void FUN_0050f280(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  float *unaff_EBX;
  float local_14;
  
  thunk_FUN_01062030();
  fVar1 = *(float *)(in_EAX + 0x2c);
  fVar2 = *(float *)(in_EAX + 0x30);
  fVar3 = *(float *)(in_EAX + 0x34);
  unaff_EBX[3] = local_14;
  unaff_EBX[2] = 0.0 - fVar3 * param_1;
  *unaff_EBX = 0.0 - fVar1 * param_1;
  unaff_EBX[1] = 0.0 - fVar2 * param_1;
  unaff_EBX[5] = *(float *)(in_EAX + 0x3c);
  unaff_EBX[6] = (float)(uint)(0.5 < *(float *)(in_EAX + 0xb8));
  unaff_EBX[9] = 0.0;
  unaff_EBX[8] = -1.0;
  unaff_EBX[4] = 0.0;
  return;
}

