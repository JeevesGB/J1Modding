// FUN_0049a980 at 0049a980

float10 FUN_0049a980(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  int *unaff_ESI;
  int unaff_EDI;
  
  iVar4 = *(int *)(unaff_EDI + 0xc);
  iVar5 = *(int *)(*unaff_ESI + 0xc);
  iVar6 = *(int *)(*(int *)(*unaff_ESI + 8) + 0x168);
  iVar7 = *(int *)(*(int *)(unaff_EDI + 8) + 0x168);
  fVar8 = (*(float *)(iVar5 + 0x10) - *(float *)(iVar4 + 0x10)) * 0.01;
  fVar1 = (*(float *)(iVar5 + 0x20) - *(float *)(iVar4 + 0x20)) * 0.01;
  fVar2 = (*(float *)(iVar5 + 0x30) - *(float *)(iVar4 + 0x30)) * 0.01;
  fVar3 = (*(float *)(iVar7 + 0x178) - *(float *)(iVar6 + 0x178)) * fVar8 +
          (*(float *)(iVar7 + 0x17c) - *(float *)(iVar6 + 0x17c)) * fVar1 +
          (*(float *)(iVar7 + 0x180) - *(float *)(iVar6 + 0x180)) * fVar2;
  if (fVar3 <= 0.0) {
    unaff_ESI[7] = 0x47c34f80;
  }
  else {
    unaff_ESI[7] = (int)((fVar8 * fVar8 + fVar1 * fVar1 + fVar2 * fVar2) / fVar3);
  }
  FUN_005341c0();
  FUN_0049f630();
  piVar9 = (int *)FUN_00407f40();
  unaff_ESI[1] = *piVar9;
  unaff_ESI[2] = piVar9[1];
  unaff_ESI[3] = piVar9[2];
  unaff_ESI[4] = piVar9[3];
  fVar1 = (float)unaff_ESI[5];
  iVar4 = *unaff_ESI;
  if ((*(int *)(*(int *)(iVar4 + 0x78) + 0x40) == 1) &&
     (((*(int *)(iVar4 + 0x80) == 0 ||
       (*(int *)(*(int *)(iVar4 + 0x78) + 0x44) < *(int *)(iVar4 + 0x80))) ||
      (*(int *)(iVar4 + 0xfc) == 0)))) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = *(float *)(iVar4 + 0x90);
  }
  if ((*(int *)(*(int *)(unaff_EDI + 0x78) + 0x40) == 1) &&
     (((*(int *)(unaff_EDI + 0x80) == 0 ||
       (*(int *)(*(int *)(unaff_EDI + 0x78) + 0x44) < *(int *)(unaff_EDI + 0x80))) ||
      (*(int *)(unaff_EDI + 0xfc) == 0)))) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = *(float *)(unaff_EDI + 0x90);
  }
  unaff_ESI[5] = (int)(fVar2 - fVar3);
  iVar5 = *(int *)(unaff_EDI + 0x78);
  fVar8 = *(float *)(iVar5 + 0x30) * 0.5;
  if (fVar8 < ABS(fVar2 - fVar3)) {
    if ((*(int *)(iVar5 + 0x40) == 1) &&
       (((*(int *)(unaff_EDI + 0x80) == 0 || (*(int *)(iVar5 + 0x44) < *(int *)(unaff_EDI + 0x80)))
        || (*(int *)(unaff_EDI + 0xfc) == 0)))) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = *(float *)(unaff_EDI + 0x90);
    }
    iVar6 = *(int *)(iVar4 + 0x78);
    if (fVar2 <= fVar8) {
      if ((*(int *)(iVar6 + 0x40) == 1) &&
         (((*(int *)(iVar4 + 0x80) == 0 || (*(int *)(iVar6 + 0x44) < *(int *)(iVar4 + 0x80))) ||
          (*(int *)(iVar4 + 0xfc) == 0)))) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = *(float *)(iVar4 + 0x90);
      }
      if ((*(int *)(iVar5 + 0x40) == 1) &&
         (((*(int *)(unaff_EDI + 0x80) == 0 || (*(int *)(iVar5 + 0x44) < *(int *)(unaff_EDI + 0x80))
           ) || (*(int *)(unaff_EDI + 0xfc) == 0)))) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = *(float *)(unaff_EDI + 0x90);
      }
      unaff_ESI[5] = (int)(fVar2 - (fVar3 + *(float *)(iVar5 + 0x30)));
    }
    else {
      if ((*(int *)(iVar6 + 0x40) == 1) &&
         (((*(int *)(iVar4 + 0x80) == 0 || (*(int *)(iVar6 + 0x44) < *(int *)(iVar4 + 0x80))) ||
          (*(int *)(iVar4 + 0xfc) == 0)))) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = *(float *)(iVar4 + 0x90);
      }
      fVar3 = *(float *)(*(int *)(unaff_EDI + 0x78) + 0x30);
      if ((*(int *)(*(int *)(unaff_EDI + 0x78) + 0x40) == 1) &&
         (((*(int *)(unaff_EDI + 0x80) == 0 || (*(int *)(iVar5 + 0x44) < *(int *)(unaff_EDI + 0x80))
           ) || (*(int *)(unaff_EDI + 0xfc) == 0)))) {
        unaff_ESI[5] = (int)((fVar3 + fVar2) - 0.0);
      }
      else {
        unaff_ESI[5] = (int)((fVar3 + fVar2) - *(float *)(unaff_EDI + 0x90));
      }
    }
  }
  unaff_ESI[6] = (int)((fVar1 - (float)unaff_ESI[5]) / param_1);
  fVar1 = (float)unaff_ESI[5];
  unaff_ESI[8] = (int)fVar1;
  if (fVar1 < -1000.0) {
    unaff_ESI[8] = (int)(fVar1 + 999999.0);
  }
  unaff_ESI[9] = (uint)(*(int *)(*(int *)(iVar4 + 8) + 0x47c) ==
                       *(int *)(*(int *)(unaff_EDI + 8) + 0x47c));
  return (float10)(float)unaff_ESI[5];
}

