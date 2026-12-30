// FUN_004f3430 at 004f3430

void __fastcall FUN_004f3430(float *param_1)

{
  float fVar1;
  float *in_EAX;
  int iVar2;
  float *pfVar3;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_30[0] = param_1[5] * param_1[10] - param_1[9] * param_1[6];
  fVar1 = param_1[1] * param_1[10] - param_1[9] * param_1[2];
  local_30[2] = param_1[1] * param_1[6] - param_1[2] * param_1[5];
  local_8 = 1.0 / (local_30[2] * param_1[8] + (local_30[0] * *param_1 - fVar1 * param_1[4]));
  local_30[0] = local_8 * local_30[0];
  local_20 = -((param_1[4] * param_1[10] - param_1[8] * param_1[6]) * local_8);
  local_10 = (param_1[9] * param_1[4] - param_1[8] * param_1[5]) * local_8;
  local_30[1] = -(local_8 * fVar1);
  local_1c = (*param_1 * param_1[10] - param_1[8] * param_1[2]) * local_8;
  local_c = -((param_1[9] * *param_1 - param_1[8] * param_1[1]) * local_8);
  local_30[2] = local_8 * local_30[2];
  local_18 = -((*param_1 * param_1[6] - param_1[2] * param_1[4]) * local_8);
  local_8 = (param_1[5] * *param_1 - param_1[1] * param_1[4]) * local_8;
  local_30[3] = -(local_30[0] * param_1[3] + local_30[1] * param_1[7] + local_30[2] * param_1[0xb]);
  local_14 = -(local_20 * param_1[3] + local_1c * param_1[7] + local_18 * param_1[0xb]);
  local_4 = -(local_10 * param_1[3] + local_c * param_1[7] + local_8 * param_1[0xb]);
  pfVar3 = local_30;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *in_EAX = *pfVar3;
    pfVar3 = pfVar3 + 1;
    in_EAX = in_EAX + 1;
  }
  return;
}

