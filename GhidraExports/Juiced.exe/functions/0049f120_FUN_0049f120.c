// FUN_0049f120 at 0049f120

float10 __fastcall FUN_0049f120(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = *(int *)(param_2 + 0x80) + -1;
  if (iVar2 < 0) {
    iVar2 = ((*(int **)(param_2 + 0x78))[1] - **(int **)(param_2 + 0x78) >> 2) + -1;
  }
  piVar1 = *(int **)(param_2 + 0x78);
  if ((piVar1[0x10] == 1) && (piVar1[0x11] < iVar2)) {
    iVar2 = (piVar1[1] - *piVar1 >> 2) + -1;
  }
  iVar2 = *(int *)(piVar1[*(int *)(param_2 + 0x7c) * 4] + iVar2 * 4);
  fVar3 = (float10)FUN_006b1010();
  if (*(float *)(iVar2 + 0x10) < 0.0) {
    fVar3 = -fVar3;
  }
  return fVar3;
}

