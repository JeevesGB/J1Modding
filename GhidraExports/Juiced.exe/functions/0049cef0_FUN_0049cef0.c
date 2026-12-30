// FUN_0049cef0 at 0049cef0

void FUN_0049cef0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int unaff_ESI;
  
  fVar1 = *(float *)(*(int *)(unaff_ESI + 4) + 0x38);
  iVar4 = _rand();
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (0.0 <= fVar1) {
    if (10.0 < fVar1) {
      fVar1 = 10.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar3 = (1.0 - fVar1 * 0.1) + 0.1;
  if (*(float *)(unaff_ESI + 0x50) != 0.0) {
    *(float *)(unaff_ESI + 0x50) = *(float *)(unaff_ESI + 0x50) - param_1;
    fVar1 = *(float *)(unaff_ESI + 0x50);
    if (0.0 <= fVar1) {
      if (10.0 < fVar1) {
        fVar1 = 10.0;
      }
      *(float *)(unaff_ESI + 0x50) = fVar1;
      *(undefined4 *)(unaff_ESI + 0x34) = *(undefined4 *)(unaff_ESI + 0x54);
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x50) = 0;
    *(undefined4 *)(unaff_ESI + 0x34) = *(undefined4 *)(unaff_ESI + 0x54);
    return;
  }
  if (fVar3 * fVar3 <= fVar2 * 3.051851e-05) {
    *(undefined4 *)(unaff_ESI + 0x54) = 0;
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x54) = 0x3f59999a;
    if (fVar1 < 1.0) {
      *(float *)(unaff_ESI + 0x54) = (1.0 - fVar1) * 0.15 + 0.85;
    }
  }
  iVar4 = _rand();
  fVar1 = (float)iVar4;
  if (iVar4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(undefined4 *)(unaff_ESI + 0x34) = *(undefined4 *)(unaff_ESI + 0x54);
  *(float *)(unaff_ESI + 0x50) = fVar1 * 9.155553e-06;
  return;
}

