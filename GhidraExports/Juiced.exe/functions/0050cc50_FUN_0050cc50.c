// FUN_0050cc50 at 0050cc50

void __thiscall FUN_0050cc50(int param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x40);
  *(float *)(param_1 + 0x3c) = param_2;
  if ((*(float *)(iVar2 + 0x110) < param_2) && (param_2 < *(float *)(iVar2 + 0x114))) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar2 + 0x114);
  }
  if (*(int *)(iVar2 + 0x13c) != 0) {
    if ((param_2 <= *(float *)(iVar2 + 300)) ||
       (fVar1 = (param_2 / param_3 - *(float *)(iVar2 + 300)) *
                (1.0 / (1.0 - *(float *)(iVar2 + 300))) + *(float *)(iVar2 + 0x130), fVar1 < 0.0)) {
      fVar1 = 0.0;
    }
    else if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    *(float *)(param_1 + 0x54) = fVar1 * *(float *)(param_1 + 0x50);
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      if ((*(int *)(iVar2 + 0x138) == 1) &&
         (iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x48))(), iVar2 == 0)) {
        (**(code **)(**(int **)(param_1 + 0x4c) + 4))();
      }
      if (*(int *)(*(int *)(param_1 + 0x40) + 0x138) == 1) {
        (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))(*(undefined4 *)(param_1 + 0x54));
      }
    }
  }
  return;
}

