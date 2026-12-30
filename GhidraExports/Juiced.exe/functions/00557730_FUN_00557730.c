// FUN_00557730 at 00557730

float10 __fastcall FUN_00557730(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar6 = (float10)0.0;
  iVar3 = 0;
  piVar2 = (int *)(param_1 + 0x1c);
  iVar5 = 0x10;
  do {
    iVar4 = 2;
    do {
      iVar1 = piVar2[-1];
      if ((iVar1 != 0) &&
         (fVar7 = ABS((float10)*(float *)(iVar1 + 0x24)) + ABS((float10)*(float *)(iVar1 + 0x28)),
         (float10)0.0 < fVar7)) {
        iVar3 = iVar3 + 1;
        fVar6 = fVar7 + fVar6;
      }
      iVar1 = *piVar2;
      if ((iVar1 != 0) &&
         (fVar7 = ABS((float10)*(float *)(iVar1 + 0x24)) + ABS((float10)*(float *)(iVar1 + 0x28)),
         (float10)0.0 < fVar7)) {
        iVar3 = iVar3 + 1;
        fVar6 = fVar7 + fVar6;
      }
      iVar1 = piVar2[1];
      if ((iVar1 != 0) &&
         (fVar7 = ABS((float10)*(float *)(iVar1 + 0x24)) + ABS((float10)*(float *)(iVar1 + 0x28)),
         (float10)0.0 < fVar7)) {
        iVar3 = iVar3 + 1;
        fVar6 = fVar7 + fVar6;
      }
      iVar1 = piVar2[2];
      if ((iVar1 != 0) &&
         (fVar7 = ABS((float10)*(float *)(iVar1 + 0x24)) + ABS((float10)*(float *)(iVar1 + 0x28)),
         (float10)0.0 < fVar7)) {
        iVar3 = iVar3 + 1;
        fVar6 = fVar7 + fVar6;
      }
      iVar1 = piVar2[3];
      if ((iVar1 != 0) &&
         (fVar7 = ABS((float10)*(float *)(iVar1 + 0x24)) + ABS((float10)*(float *)(iVar1 + 0x28)),
         (float10)0.0 < fVar7)) {
        iVar3 = iVar3 + 1;
        fVar6 = fVar7 + fVar6;
      }
      iVar1 = piVar2[4];
      if ((iVar1 != 0) &&
         (fVar7 = ABS((float10)*(float *)(iVar1 + 0x24)) + ABS((float10)*(float *)(iVar1 + 0x28)),
         (float10)0.0 < fVar7)) {
        iVar3 = iVar3 + 1;
        fVar6 = fVar7 + fVar6;
      }
      iVar1 = piVar2[5];
      if ((iVar1 != 0) &&
         (fVar7 = ABS((float10)*(float *)(iVar1 + 0x24)) + ABS((float10)*(float *)(iVar1 + 0x28)),
         (float10)0.0 < fVar7)) {
        iVar3 = iVar3 + 1;
        fVar6 = fVar7 + fVar6;
      }
      iVar1 = piVar2[6];
      if ((iVar1 != 0) &&
         (fVar7 = ABS((float10)*(float *)(iVar1 + 0x24)) + ABS((float10)*(float *)(iVar1 + 0x28)),
         (float10)0.0 < fVar7)) {
        iVar3 = iVar3 + 1;
        fVar6 = fVar7 + fVar6;
      }
      piVar2 = piVar2 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (iVar3 != 0) {
    fVar6 = (fVar6 / (float10)iVar3) * (float10)0.05;
    if (fVar6 < (float10)0.0) {
      return (float10)0.0;
    }
    if ((float10)1.0 < fVar6) {
      fVar6 = (float10)1.0;
    }
  }
  return fVar6;
}

