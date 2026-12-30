// FUN_005900d0 at 005900d0

void __thiscall FUN_005900d0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (**(code **)**(undefined4 **)(param_1 + 8))();
  iVar4 = (**(code **)**(undefined4 **)(param_1 + 0xc))();
  if (iVar3 != 0) {
    if (0.0 < *(float *)(param_1 + 4)) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - param_2 * *(float *)(param_1 + 0x10);
  }
  if (iVar4 != 0) {
    if (*(float *)(param_1 + 4) < 0.0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(float *)(param_1 + 4) = param_2 * *(float *)(param_1 + 0x10) + *(float *)(param_1 + 4);
  }
  if ((iVar3 == 0) && (iVar4 == 0)) {
    fVar2 = ABS(param_2 * *(float *)(param_1 + 0x14));
    fVar1 = ABS(*(float *)(param_1 + 4));
    if (fVar2 <= ABS(*(float *)(param_1 + 4))) {
      fVar1 = fVar2;
    }
    if (0.0 < *(float *)(param_1 + 4)) {
      fVar1 = -fVar1;
    }
    *(float *)(param_1 + 4) = fVar1 + *(float *)(param_1 + 4);
  }
  if ((*(float *)(param_1 + 4) <= 1.0) && (*(float *)(param_1 + 4) < -1.0)) {
    *(undefined4 *)(param_1 + 4) = 0xbf800000;
    return;
  }
  if (1.0 < *(float *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 4) = 0x3f800000;
    return;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  return;
}

