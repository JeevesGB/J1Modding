// FUN_00517f60 at 00517f60

void __fastcall FUN_00517f60(undefined4 *param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = *(int *)(*(int *)(in_EAX + 0x14) + 0x30);
  local_10 = (float)param_1[10] * *(float *)(iVar3 + 0x18);
  iVar2 = (int)ROUND(local_10 * 0.0625) << 4;
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = local_10 - fVar1;
  local_c = local_10 + 1.0;
  local_8 = (float)param_1[0xb] * *(float *)(iVar3 + 0x18);
  iVar3 = (int)ROUND(local_8 * 0.0625) << 4;
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = local_8 - fVar1;
  local_4 = local_8 + 1.0;
  FUN_00517850(*param_1,param_1[5],param_1[6],param_1[7],param_1[8],param_1[9],&local_10);
  return;
}

