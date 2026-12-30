// FUN_004bb230 at 004bb230

int FUN_004bb230(int param_1)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  float local_8;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  local_8 = 0.0;
  if (**(int **)(DAT_00727c20 + 4) != 0) {
    return 0;
  }
  for (iVar4 = piVar2[1] - *piVar2 >> 2; iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar5 = FUN_0048d090();
    local_8 = (float)iVar5 + local_8;
  }
  fVar3 = (local_8 - *(float *)(unaff_EBX + 100)) * *(float *)(unaff_EBX + 4) * 0.001;
  if (param_1 != 0) {
    *(float *)(unaff_EBX + 0x2c) = fVar3 + *(float *)(unaff_EBX + 0x2c);
    *(int *)(iVar1 + 0x4f4) = (int)ROUND(local_8);
    *(float *)(unaff_EBX + 100) = local_8;
  }
  return (int)ROUND(fVar3);
}

