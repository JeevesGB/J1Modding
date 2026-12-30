// FUN_00517e40 at 00517e40

void __fastcall FUN_00517e40(undefined4 *param_1)

{
  ulonglong uVar1;
  float fVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = (float)(int)param_1[0xc];
  uVar3 = param_1[10];
  if ((int)param_1[0xc] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  uVar1 = (ulonglong)
          (uint)(int)ROUND(fVar2 * *(float *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x30) + 0x18)) %
          (ulonglong)(param_1[0xb] * uVar3);
  fVar2 = (float)(int)param_1[10];
  iVar4 = (int)(uVar1 % (ulonglong)uVar3);
  uVar3 = (uint)((int)uVar1 - iVar4) / uVar3;
  if ((int)param_1[10] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_10 = (float)iVar4;
  if (iVar4 < 0) {
    local_10 = local_10 + 4.2949673e+09;
  }
  local_10 = local_10 / fVar2;
  local_c = (float)(iVar4 + 1);
  if (iVar4 + 1 < 0) {
    local_c = local_c + 4.2949673e+09;
  }
  local_c = local_c / fVar2;
  fVar2 = (float)(int)param_1[0xb];
  if ((int)param_1[0xb] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_8 = (float)(int)uVar3;
  if ((int)uVar3 < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_8 = local_8 / fVar2;
  local_4 = (float)(int)(uVar3 + 1);
  if ((int)(uVar3 + 1) < 0) {
    local_4 = local_4 + 4.2949673e+09;
  }
  local_4 = local_4 / fVar2;
  FUN_00517850(*param_1,param_1[5],param_1[6],param_1[7],param_1[8],param_1[9],&local_10);
  return;
}

