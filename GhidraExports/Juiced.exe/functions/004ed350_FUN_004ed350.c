// FUN_004ed350 at 004ed350

undefined4 __fastcall FUN_004ed350(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1[1] - *piVar1 >> 2 == 0) {
LAB_004ed369:
    *param_2 = 0.0;
    return 1;
  }
  if ((*(int *)(param_1 + 0x40) < 0x6d) && ((&DAT_00710ac0)[*(int *)(param_1 + 0x40) * 0x25] == 3))
  {
    if (piVar1[1] - *piVar1 >> 2 == 0) goto LAB_004ed369;
    fVar2 = (float)*(int *)*piVar1;
    if (*(int *)*piVar1 < 0) {
      *param_2 = fVar2 + 4.2949673e+09;
      return 1;
    }
  }
  else {
    if (piVar1[1] - *piVar1 >> 2 == 0) {
      *param_2 = 300.0;
      return 1;
    }
    fVar2 = (float)*(int *)*piVar1;
    if (*(int *)*piVar1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = fVar2 * 0.001;
  }
  *param_2 = fVar2;
  return 1;
}

