// FUN_0055a910 at 0055a910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055a910(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 float param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBX;
  float *pfVar4;
  float *pfVar5;
  float local_80 [4];
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60 [6];
  float local_48;
  float local_40 [7];
  float local_24;
  float local_20 [7];
  float local_4;
  
  local_80[0] = param_1;
  local_80[1] = param_2;
  local_80[2] = 0.0;
  local_80[3] = 1.0;
  local_68 = 0;
  local_64 = 0;
  fVar1 = (float)_DAT_0075e1b4 / (float)DAT_0075e1ac;
  local_70 = (int)ROUND(param_7 * 255.0) << 0x18 | 0xffffff;
  local_6c = local_70;
  pfVar4 = local_80;
  pfVar5 = local_60;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  iVar2 = *unaff_EBX;
  local_60[0] = (float)param_5 * ((float)_DAT_0075e1b0 / (float)DAT_0075e1a8) * param_3 + param_1;
  local_48 = (float)_DAT_0075e1b0 / (float)DAT_0075e1a8;
  pfVar4 = local_80;
  pfVar5 = local_40;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_20[1] = (float)param_6 * fVar1 * param_4 + param_2;
  local_40[1] = local_20[1];
  local_24 = fVar1;
  pfVar4 = local_60;
  pfVar5 = local_20;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_4 = fVar1;
  (**(code **)(iVar2 + 0x164))();
  (**(code **)(*unaff_EBX + 0x14c))();
  DAT_0075e124 = 0;
  return;
}

