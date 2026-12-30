// FUN_004bb310 at 004bb310

int FUN_004bb310(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_10;
  float local_c;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  local_c = 0.0;
  local_10 = 0.0;
  if (**(int **)(DAT_00727c20 + 4) != 0) {
    return 0;
  }
  for (iVar5 = piVar2[1] - *piVar2 >> 2; iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar6 = FUN_0048e640();
    iVar7 = FUN_0048d090();
    if (local_10 < (float)((8 - iVar6) * iVar7)) {
      iVar6 = FUN_0048d090();
      local_c = (float)iVar6;
      iVar6 = FUN_0048e640();
      local_10 = (float)(8 - iVar6) * local_c;
    }
  }
  fVar3 = local_10 - *(float *)(param_1 + 0x68);
  if (param_2 != 0) {
    *(int *)(iVar1 + 0x4fc) = (int)ROUND(local_c);
    *(float *)(param_1 + 0x68) = local_10;
  }
  fVar4 = fVar3 * *(float *)(param_1 + 8);
  if (fVar3 <= 0.0) {
    fVar4 = fVar4 * 0.00044444445;
  }
  else {
    fVar4 = fVar4 * 0.0022222223;
  }
  if (param_2 != 0) {
    *(float *)(param_1 + 0x30) = fVar4 + *(float *)(param_1 + 0x30);
  }
  return (int)ROUND(fVar4);
}

