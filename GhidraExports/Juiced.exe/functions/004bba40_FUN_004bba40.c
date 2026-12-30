// FUN_004bba40 at 004bba40

int __thiscall FUN_004bba40(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar3 = FUN_004a6420(param_1);
  fVar1 = (float)param_2;
  if (*(float *)(unaff_ESI + 0x6c) <= fVar1) {
    fVar1 = (fVar1 - *(float *)(unaff_ESI + 0x6c)) * *(float *)(unaff_ESI + 0x20) * 0.001;
    fVar2 = (float)(*(char *)(iVar3 + 0xc) * 0x1e + 0x14);
    if (fVar2 < fVar1) {
      fVar1 = fVar2;
    }
    fVar1 = fVar1 + fVar1;
    if (*(int *)(unaff_ESI + 0x70) < 0x2bd) {
      if (400 < *(int *)(unaff_ESI + 0x70)) {
        fVar1 = fVar1 * 0.8;
      }
    }
    else {
      fVar1 = fVar1 * 0.6;
    }
    if (unaff_EDI != 0) {
      *(float *)(unaff_ESI + 0x48) = fVar1 + *(float *)(unaff_ESI + 0x48);
      fVar2 = *(float *)(unaff_ESI + 0x6c) + *(float *)(unaff_ESI + 0x6c);
      *(float *)(unaff_ESI + 0x6c) = fVar2;
      if (250000.0 < fVar2) {
        *(undefined4 *)(unaff_ESI + 0x6c) = 0x48742400;
      }
    }
  }
  else {
    fVar1 = (*(float *)(unaff_ESI + 0x6c) - fVar1) * *(float *)(unaff_ESI + 0x20) * -0.001;
    if (unaff_EDI != 0) {
      *(float *)(unaff_ESI + 0x48) = fVar1 + *(float *)(unaff_ESI + 0x48);
    }
  }
  return (int)ROUND(fVar1);
}

