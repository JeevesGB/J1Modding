// FUN_00405db0 at 00405db0

void FUN_00405db0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int unaff_ESI;
  float10 fVar5;
  undefined4 uStack_24;
  
  pfVar4 = (float *)FUN_00407b20();
  fVar1 = *(float *)(unaff_ESI + 0x24) - *pfVar4;
  fVar2 = *(float *)(unaff_ESI + 0x28) - pfVar4[1];
  fVar3 = *(float *)(unaff_ESI + 0x2c) - pfVar4[2];
  fVar5 = (float10)FUN_00407c80(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar1 = (float)fVar5;
  if (param_1 == 0) {
    uStack_24 = 0x3f000000;
    if (fVar1 <= 200000.0) {
      if (0.0 <= fVar1) {
        *(float *)(unaff_ESI + 0xbc) =
             200000.0 / ((fVar1 * 500.0 + 200000.0) * *(float *)(unaff_ESI + 0x20));
      }
      else {
        *(undefined4 *)(unaff_ESI + 0xbc) = 0x3f800000;
      }
    }
    else {
      *(undefined4 *)(unaff_ESI + 0xbc) = 0x3c23d70a;
    }
    fVar1 = *(float *)(unaff_ESI + 0xbc);
    if (0.01 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.01;
    }
  }
  else if (param_1 == 1) {
    uStack_24 = 0x3f800000;
    fVar1 = 1.0 / *(float *)(unaff_ESI + 0x20);
  }
  else {
    uStack_24 = 0x3d4ccccd;
    fVar2 = 1.0 - *(float *)(unaff_ESI + 0x15c) * 0.1;
    if (fVar1 <= 2000.0) {
      if (1000.0 <= fVar1) {
        *(float *)(unaff_ESI + 0xbc) = 1.0 - (fVar1 - 1000.0) * 0.001;
      }
      else {
        *(float *)(unaff_ESI + 0xbc) = fVar2;
      }
    }
    else {
      *(undefined4 *)(unaff_ESI + 0xbc) = 0x3dcccccd;
    }
    fVar1 = *(float *)(unaff_ESI + 0xbc);
    if (0.1 <= fVar1) {
      if (fVar2 < fVar1) {
        fVar1 = fVar2;
      }
    }
    else {
      fVar1 = 0.1;
    }
  }
  *(float *)(unaff_ESI + 0xbc) = fVar1;
  FUN_004062a0(uStack_24);
  return;
}

