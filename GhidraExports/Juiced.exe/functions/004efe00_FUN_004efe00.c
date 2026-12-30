// FUN_004efe00 at 004efe00

void __fastcall FUN_004efe00(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar2 = *(int *)(param_1 + 200);
  fVar1 = *(float *)(iVar2 + 0xac);
  if (fVar1 == 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 1.0 / fVar1;
  }
  *(float *)(param_1 + 0xcc) = fVar3;
  fVar3 = *(float *)(iVar2 + 0xb0) * fVar1;
  fVar4 = *(float *)(iVar2 + 0xb4) * fVar1;
  fVar1 = fVar1 * *(float *)(iVar2 + 0xb8);
  if (fVar3 == 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 1.0 / fVar3;
  }
  *(float *)(param_1 + 0xd0) = fVar3;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if (fVar4 == 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = 1.0 / fVar4;
  }
  *(float *)(param_1 + 0xe4) = fVar4;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
  }
  *(float *)(param_1 + 0xf8) = fVar1;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}

