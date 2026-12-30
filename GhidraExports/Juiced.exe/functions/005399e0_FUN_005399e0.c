// FUN_005399e0 at 005399e0

bool FUN_005399e0(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  int local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  float local_10;
  float local_c;
  
  fVar1 = (*in_EAX - *param_2) * param_2[0xc] +
          (in_EAX[2] - param_2[2]) * param_2[0xe] + (in_EAX[1] - param_2[1]) * param_2[0xd];
  if (in_EAX[4] < fVar1) {
    return false;
  }
  local_5c = param_2[7];
  local_4c = param_2[0xb];
  local_7c = param_2[3];
  fVar3 = *in_EAX - param_2[0xc] * fVar1;
  fVar2 = in_EAX[1] - param_2[0xd] * fVar1;
  fVar1 = in_EAX[2] - param_2[0xe] * fVar1;
  local_68 = param_2[4] - *param_2;
  local_64 = param_2[5] - param_2[1];
  local_60 = param_2[6] - param_2[2];
  local_58 = param_2[8] - param_2[4];
  local_54 = param_2[9] - param_2[5];
  local_50 = param_2[10] - param_2[6];
  local_88 = *param_2 - param_2[8];
  local_84 = param_2[1] - param_2[9];
  local_80 = param_2[2] - param_2[10];
  local_10 = local_64 * (fVar1 - param_2[2]) - (fVar2 - param_2[1]) * local_60;
  local_c = local_60 * (fVar3 - *param_2) - (fVar1 - param_2[2]) * local_68;
  local_48 = local_54 * (fVar1 - param_2[6]) - (fVar2 - param_2[5]) * local_50;
  local_44 = local_50 * (fVar3 - param_2[4]) - (fVar1 - param_2[6]) * local_58;
  local_40 = (fVar2 - param_2[5]) * local_58 - local_54 * (fVar3 - param_2[4]);
  local_78 = local_84 * (fVar1 - param_2[10]) - (fVar2 - param_2[9]) * local_80;
  local_74 = local_80 * (fVar3 - param_2[8]) - (fVar1 - param_2[10]) * local_88;
  local_70 = (fVar2 - param_2[9]) * local_88 - local_84 * (fVar3 - param_2[8]);
  if (((0.0 < local_10 * param_2[0xc] +
              local_c * param_2[0xd] +
              ((fVar2 - param_2[1]) * local_68 - local_64 * (fVar3 - *param_2)) * param_2[0xe]) &&
      (0.0 < local_48 * param_2[0xc] + local_44 * param_2[0xd] + local_40 * param_2[0xe])) &&
     (0.0 < local_78 * param_2[0xc] + local_74 * param_2[0xd] + local_70 * param_2[0xe])) {
    return true;
  }
  local_38 = *param_2;
  local_30 = param_2[2];
  local_34 = param_2[1];
  local_2c = param_2[3];
  local_8c = 0;
  local_18 = 0x3f800000;
  local_28 = local_68;
  local_24 = local_64;
  local_20 = local_60;
  local_1c = local_5c;
  FUN_00538190(param_1,local_14,&local_8c);
  local_38 = param_2[4];
  local_30 = param_2[6];
  local_34 = param_2[5];
  local_2c = param_2[7];
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  local_1c = local_4c;
  local_18 = 0x3f800000;
  FUN_00538190(param_1,local_14,&local_8c);
  local_38 = param_2[8];
  local_30 = param_2[10];
  local_34 = param_2[9];
  local_2c = param_2[0xb];
  local_28 = local_88;
  local_24 = local_84;
  local_20 = local_80;
  local_1c = local_7c;
  local_18 = 0x3f800000;
  FUN_00538190(param_1,local_14,&local_8c);
  return local_8c != 0;
}

