// FUN_004ab680 at 004ab680

void __fastcall FUN_004ab680(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x3ec) == 1) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x3f4);
  *(float *)(param_1 + 0x3f4) = fVar1;
  if (20.0 < fVar1) {
    fVar1 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x3f8);
    *(float *)(param_1 + 0x3f8) = fVar1;
    if (fVar1 <= 2.0) goto LAB_004ab6dd;
    *(int *)(param_1 + 0x3ec) = *(int *)(param_1 + 0x3ec) + -1;
    *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x3f8) = 0;
LAB_004ab6dd:
  if (*(int *)(param_1 + 0x3ec) < 1) {
    *(undefined4 *)(param_1 + 0x3ec) = 1;
  }
  return;
}

