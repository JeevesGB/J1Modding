// FUN_0049ff00 at 0049ff00

void __fastcall FUN_0049ff00(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(float *)(param_1 + 0x60) != 0.0) {
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) - 0.02;
    fVar1 = *(float *)(param_1 + 0x60);
    if (0.0 <= fVar1) {
      if (5.0 < fVar1) {
        fVar1 = 5.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    *(float *)(param_1 + 0x60) = fVar1;
  }
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (fVar1 = *(float *)(param_1 + 0x58) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c),
     *(float *)(param_1 + 0x58) = fVar1, fVar1 < 0.0)) {
    *(undefined4 *)(param_1 + 0x54) = 1;
    *(undefined4 *)(param_1 + 0x60) = 0x40000000;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x10);
  iVar4 = 1;
  if (piVar3 != *(int **)(param_1 + 0x14)) {
    do {
      iVar2 = *piVar3;
      if (*(float *)(param_1 + 0x60) == 0.0) {
        if ((iVar4 == 1) && (*(int *)(param_1 + 0x48) != iVar2)) {
          *(int *)(param_1 + 0x48) = iVar2;
          *(undefined4 *)(param_1 + 0x58) = 0x40000000;
          *(undefined4 *)(param_1 + 0x50) = 1;
        }
        if ((*(int *)(iVar2 + 0xa0) != 0) && (iVar2 != *(int *)(param_1 + 0x4c))) {
          *(int *)(param_1 + 0x4c) = iVar2;
          *(undefined4 *)(param_1 + 0x5c) = 1;
          *(undefined4 *)(param_1 + 0x60) = 0x40000000;
        }
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x14));
  }
  return;
}

