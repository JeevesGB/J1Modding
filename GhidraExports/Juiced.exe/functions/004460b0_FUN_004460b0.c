// FUN_004460b0 at 004460b0

float10 FUN_004460b0(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  int local_4;
  
  if (*(float *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x74) == 0.0) {
    return (float10)0.0;
  }
  iVar2 = (int)*(char *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x14);
  if (iVar2 == -1) {
    local_4 = 0;
  }
  else {
    piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x58) + 0x90);
    if (iVar2 < *(int *)(*(int *)(SUB_0075dc74 + 0x58) + 0x94) - (int)piVar1 >> 2) {
      local_4 = *(int *)(piVar1[iVar2] + 0x20);
    }
    else {
      local_4 = *(int *)(*piVar1 + 0x20);
    }
  }
  fVar3 = (float10)local_4 * (float10)0.3;
  if (fVar3 == (float10)0.0) {
    fVar3 = (float10)200.0;
  }
  return fVar3;
}

