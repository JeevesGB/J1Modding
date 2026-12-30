// FUN_004a9a30 at 004a9a30

float10 __fastcall FUN_004a9a30(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  float10 fVar5;
  
  fVar5 = (float10)10000.0;
  iVar1 = *(int *)(SUB_0075dc74 + 0x80);
  uVar4 = 0;
  while( true ) {
    if (*(short *)(param_1 + 0x78) == 0) {
      piVar3 = *(int **)(iVar1 + 0x84);
    }
    else {
      piVar3 = *(int **)(iVar1 + 0x80);
    }
    if ((uint)(piVar3[1] - *piVar3 >> 2) <= uVar4) break;
    if (*(short *)(param_1 + 0x78) == 0) {
      piVar3 = *(int **)(iVar1 + 0x84);
    }
    else {
      piVar3 = *(int **)(iVar1 + 0x80);
    }
    iVar2 = *(int *)(*piVar3 + uVar4 * 4);
    if ((float10)*(float *)(iVar2 + 0x88) < fVar5) {
      fVar5 = (float10)*(float *)(iVar2 + 0x88);
    }
    uVar4 = uVar4 + 1;
  }
  if (fVar5 == (float10)10000.0) {
    fVar5 = (float10)10.0;
  }
  return fVar5;
}

