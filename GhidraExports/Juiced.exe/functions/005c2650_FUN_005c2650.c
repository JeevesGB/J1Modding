// FUN_005c2650 at 005c2650

void __thiscall FUN_005c2650(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  if (**(int **)(param_1 + 0x1c) == 0) {
    **(int **)(param_1 + 0x1c) = 1;
    iVar2 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x28);
    if (param_3 == -1) {
      FUN_005c23c0(param_1,param_2);
    }
    FUN_005c25c0();
    if (*(int *)(param_1 + 4) != 0) {
      iVar2 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar2 + 0x20);
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x24);
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x28);
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    *(float *)(iVar2 + 0x44) = *(float *)(iVar2 + 0x24) - *(float *)(iVar2 + 0x34);
    *(float *)(iVar2 + 0x3c) = *(float *)(iVar2 + 0x1c) - *(float *)(iVar2 + 0x2c);
    *(float *)(iVar2 + 0x40) = *(float *)(iVar2 + 0x20) - *(float *)(iVar2 + 0x30);
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar2 + 0x28);
    iVar2 = *(int *)(param_1 + 0x1c);
    fVar3 = (float10)FUN_00407c80(*(float *)(iVar2 + 0x1c) * *(float *)(iVar2 + 0x1c) +
                                  *(float *)(iVar2 + 0x20) * *(float *)(iVar2 + 0x20) +
                                  *(float *)(iVar2 + 0x24) * *(float *)(iVar2 + 0x24));
    *(float *)(*(int *)(param_1 + 0x1c) + 4) = (float)fVar3;
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_00407de0();
      FUN_00407c00();
      fVar3 = (float10)FUN_006b1010();
      *(float *)(param_1 + 0xa0) = (float)fVar3;
      if ((fVar3 < (float10)*(float *)(param_1 + 0x90)) ||
         (fVar3 < (float10)*(float *)(param_1 + 0x94) ==
          (fVar3 == (float10)*(float *)(param_1 + 0x94)))) {
        if ((float10)*(float *)(param_1 + 0x94) < fVar3) {
          *(float *)(*(int *)(param_1 + 0x1c) + 0x18) = (*(float *)(param_1 + 0x98) - 1.0) + 1.0;
        }
      }
      else {
        *(float *)(*(int *)(param_1 + 0x1c) + 0x18) =
             (float)(((fVar3 - (float10)*(float *)(param_1 + 0x90)) *
                     ((float10)*(float *)(param_1 + 0x98) - (float10)1.0)) /
                     ((float10)*(float *)(param_1 + 0x94) - (float10)*(float *)(param_1 + 0x90)) +
                    (float10)1.0);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  fVar1 = *(float *)(iVar2 + 4);
  if (fVar1 < *(float *)(param_1 + 0x60)) {
    fVar1 = *(float *)(param_1 + 0x60);
  }
  if (*(float *)(param_1 + 100) < fVar1) {
    fVar1 = *(float *)(param_1 + 100);
  }
  fVar1 = (*(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x60)) /
          ((fVar1 - *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x74) +
          *(float *)(param_1 + 0x60));
  *(float *)(param_1 + 0x70) = fVar1;
  if ((*(int *)(param_1 + 0x8c) == 0) && (iVar2 == 0)) {
    return;
  }
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar2 + 0x18);
  }
  *(float *)(param_1 + 0x70) = fVar1 * *(float *)(param_1 + 0x9c);
  return;
}

