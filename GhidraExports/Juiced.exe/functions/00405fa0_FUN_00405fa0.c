// FUN_00405fa0 at 00405fa0

void __fastcall FUN_00405fa0(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = param_1[2];
  if ((iVar2 == 0) || (*(int *)(iVar2 + 400) == 0)) {
    param_1[0x31] = (int)((float)param_1[0x67] * 0.0125);
  }
  else {
    param_1[0x31] = 0x3f800000;
    param_1[0x31] = *(int *)(iVar2 + 0x194);
  }
  fVar1 = (float)param_1[0x31];
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  param_1[0x31] = (int)fVar1;
  iVar4 = SUB_0075dc74;
  fVar1 = ((float)param_1[0x31] - (float)param_1[0x30]) * 0.03 + (float)param_1[0x30];
  param_1[0x30] = (int)fVar1;
  iVar2 = *(int *)(iVar4 + 4);
  if (fVar1 <= 0.01) {
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  else {
    *(float *)(iVar2 + 0x20) = fVar1;
    *(undefined4 *)(iVar2 + 0x24) = 1;
  }
  *(int *)(*param_1 + 0x228) = param_1[0x30];
  if ((param_1[2] == 0) || (*(int *)(param_1[2] + 400) == 0)) {
    fVar1 = (float)param_1[0x30] * 0.0;
  }
  else {
    fVar1 = (float)param_1[0x30] * 0.5;
  }
  *(float *)(*param_1 + 0x224) = fVar1;
  uVar3 = param_1[6];
  if ((7 < uVar3) && ((uVar3 < 0xd || (uVar3 == 0xe)))) {
    *(undefined4 *)(*param_1 + 0x228) = 0;
    *(undefined4 *)(*param_1 + 0x224) = 0;
    iVar2 = *(int *)(iVar4 + 4);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  if (*(int *)(*(int *)(iVar4 + 0x9c) + 0x7c) != 0) {
    *(undefined4 *)(*param_1 + 0x228) = 0;
    *(undefined4 *)(*param_1 + 0x224) = 0;
    iVar2 = *(int *)(iVar4 + 4);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  return;
}

