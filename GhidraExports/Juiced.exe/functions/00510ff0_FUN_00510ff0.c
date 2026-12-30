// FUN_00510ff0 at 00510ff0

void __fastcall FUN_00510ff0(float *param_1,float *param_2)

{
  float *in_EAX;
  int iVar1;
  float *pfVar2;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_40[0] = param_1[1] * param_2[4] + param_1[2] * param_2[8] + *param_2 * *param_1;
  local_40[1] = param_2[1] * *param_1 + param_1[2] * param_2[9] + param_2[5] * param_1[1];
  local_40[2] = param_2[6] * param_1[1] + *param_1 * param_2[2] + param_2[10] * param_1[2];
  local_40[3] = param_2[0xb] * param_1[2] + param_2[7] * param_1[1] + param_2[3] * *param_1 +
                param_1[3];
  local_30 = param_1[4] * *param_2 + param_2[4] * param_1[5] + param_1[6] * param_2[8];
  local_2c = param_2[5] * param_1[5] + param_2[1] * param_1[4] + param_1[6] * param_2[9];
  local_28 = param_1[6] * param_2[10] + param_1[4] * param_2[2] + param_2[6] * param_1[5];
  local_24 = param_1[4] * param_2[3] + param_2[7] * param_1[5] + param_1[6] * param_2[0xb] +
             param_1[7];
  local_20 = param_2[8] * param_1[10] + param_1[8] * *param_2 + param_1[9] * param_2[4];
  local_1c = param_2[9] * param_1[10] + param_1[8] * param_2[1] + param_1[9] * param_2[5];
  local_18 = param_2[6] * param_1[9] + param_2[10] * param_1[10] + param_1[8] * param_2[2];
  local_14 = param_1[8] * param_2[3] + param_2[7] * param_1[9] + param_2[0xb] * param_1[10] +
             param_1[0xb];
  local_10 = *param_2 * param_1[0xc] + param_1[0xe] * param_2[8] + param_1[0xd] * param_2[4];
  local_c = param_1[0xd] * param_2[5] + param_1[0xe] * param_2[9] + param_2[1] * param_1[0xc];
  local_8 = param_1[0xc] * param_2[2] + param_1[0xd] * param_2[6] + param_1[0xe] * param_2[10];
  local_4 = param_2[0xb] * param_1[0xe] + param_2[3] * param_1[0xc] + param_2[7] * param_1[0xd] +
            param_1[0xf];
  pfVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_EAX = *pfVar2;
    pfVar2 = pfVar2 + 1;
    in_EAX = in_EAX + 1;
  }
  return;
}

