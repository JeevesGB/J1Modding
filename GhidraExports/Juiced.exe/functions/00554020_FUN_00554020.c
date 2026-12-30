// FUN_00554020 at 00554020

float10 __fastcall FUN_00554020(undefined4 param_1,int param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBX;
  float *pfVar3;
  float *unaff_EDI;
  float10 fVar4;
  
  fVar4 = (float10)*unaff_EDI;
  if (fVar4 <= (float10)param_3) {
    if (param_3 <= unaff_EDI[param_2 + -1]) {
      fVar4 = (float10)param_3;
    }
    else {
      fVar4 = (float10)unaff_EDI[param_2 + -1];
    }
  }
  uVar2 = param_2 - 1;
  uVar1 = 0;
  if (3 < (int)uVar2) {
    pfVar3 = unaff_EDI + 2;
    do {
      if (fVar4 <= (float10)pfVar3[-1]) goto LAB_005540c2;
      if (fVar4 <= (float10)*pfVar3) {
        uVar1 = uVar1 + 1;
        goto LAB_005540c2;
      }
      if (fVar4 <= (float10)pfVar3[1]) {
        uVar1 = uVar1 + 2;
        goto LAB_005540c2;
      }
      if (fVar4 <= (float10)pfVar3[2]) {
        uVar1 = uVar1 + 3;
        goto LAB_005540c2;
      }
      uVar1 = uVar1 + 4;
      pfVar3 = pfVar3 + 4;
    } while (uVar1 < param_2 - 4U);
  }
  if (uVar1 < uVar2) {
    pfVar3 = unaff_EDI + uVar1 + 1;
    do {
      if (fVar4 <= (float10)*pfVar3) break;
      uVar1 = uVar1 + 1;
      pfVar3 = pfVar3 + 1;
    } while (uVar1 < uVar2);
  }
LAB_005540c2:
  if (unaff_EDI[uVar1] != unaff_EDI[uVar1 + 1]) {
    return ((float10)*(float *)(unaff_EBX + 4 + uVar1 * 4) -
           (float10)*(float *)(unaff_EBX + uVar1 * 4)) *
           ((fVar4 - (float10)unaff_EDI[uVar1]) /
           ((float10)unaff_EDI[uVar1 + 1] - (float10)unaff_EDI[uVar1])) +
           (float10)*(float *)(unaff_EBX + uVar1 * 4);
  }
  return ((float10)*(float *)(unaff_EBX + 4 + uVar1 * 4) -
         (float10)*(float *)(unaff_EBX + uVar1 * 4)) * (float10)0.0 +
         (float10)*(float *)(unaff_EBX + uVar1 * 4);
}

