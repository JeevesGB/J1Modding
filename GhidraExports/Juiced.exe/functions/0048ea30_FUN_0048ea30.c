// FUN_0048ea30 at 0048ea30

float10 __fastcall FUN_0048ea30(int param_1)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  int local_4;
  
  if (*(float *)(param_1 + 0x74) == 0.0) {
    return (float10)0.0;
  }
  iVar2 = (int)*(char *)(param_1 + 0x14);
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
  fVar3 = (float10)local_4;
  if ((float10)5000.0 < fVar3) {
    fVar3 = (float10)5000.0;
  }
  fVar3 = fVar3 * (float10)0.3;
  if (fVar3 == (float10)0.0) {
    fVar3 = (float10)200.0;
  }
  return fVar3;
}

