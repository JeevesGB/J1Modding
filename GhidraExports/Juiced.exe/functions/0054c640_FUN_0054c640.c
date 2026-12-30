// FUN_0054c640 at 0054c640

void FUN_0054c640(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float local_38;
  float local_34;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_4;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  FUN_0054c370();
  FUN_00516ca0();
  param_1[2] = local_18;
  param_1[3] = local_4;
  *param_1 = (fVar1 - local_38) * (local_20 * (1.0 / local_14) + 1.0) * 0.5 + local_38;
  param_1[1] = (fVar2 - local_34) * (-((1.0 / local_14) * local_1c) + 1.0) * 0.5 + local_34;
  return;
}

