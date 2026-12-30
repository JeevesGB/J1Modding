// FUN_004aa2f0 at 004aa2f0

void __fastcall FUN_004aa2f0(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = (float)param_1[0x29] + (float)param_1[0x25];
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
  param_1[0x25] = (int)fVar3;
  if (fVar3 <= (float)param_1[0x26]) {
    iVar1 = *param_1 * 3 + 3;
    *(float *)(iVar2 + iVar1 * 8) = (float)param_1[0x29] + *(float *)(iVar2 + iVar1 * 8);
  }
  else {
    param_1[0x25] = param_1[0x26];
  }
  fVar3 = (float)param_1[0x29] + (float)param_1[0x27];
  param_1[0x27] = (int)fVar3;
  if ((float)param_1[0x28] < fVar3) {
    param_1[0x27] = param_1[0x28];
    return;
  }
  *(float *)(iVar2 + 0x20 + *param_1 * 0x18) =
       (float)param_1[0x29] + *(float *)(iVar2 + 0x20 + *param_1 * 0x18);
  return;
}

