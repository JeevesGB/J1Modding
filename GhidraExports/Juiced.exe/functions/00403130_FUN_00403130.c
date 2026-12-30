// FUN_00403130 at 00403130

void FUN_00403130(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  
  *(undefined4 *)(unaff_ESI + 0x1a8) = 0;
  fVar4 = param_1 * 0.25 + param_1;
  iVar5 = _rand();
  fVar1 = (float)iVar5;
  if (iVar5 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(unaff_ESI + 0x1ac) =
       ((param_2 * 0.25 + param_2) - param_2) * fVar1 * 3.051851e-05 + param_2;
  iVar5 = _rand();
  fVar6 = (float10)iVar5;
  if (iVar5 < 0) {
    fVar6 = fVar6 + (float10)4.2949673e+09;
  }
  fVar6 = (((float10)fVar4 - (float10)param_1) * fVar6 * (float10)3.051851e-05 + (float10)param_1) *
          (float10)1.5707964;
  fVar7 = (float10)fcos(fVar6);
  fVar6 = (float10)fsin(fVar6);
  fVar1 = (float)(fVar7 * (float10)0.0 - fVar6);
  fVar2 = (float)(fVar7 + fVar6 * (float10)0.0);
  iVar5 = _rand();
  fVar6 = (float10)iVar5;
  if (iVar5 < 0) {
    fVar6 = fVar6 + (float10)4.2949673e+09;
  }
  *(undefined4 *)(unaff_ESI + 0x1b0) = *(undefined4 *)(unaff_ESI + 0x1c0);
  *(undefined4 *)(unaff_ESI + 0x1b4) = *(undefined4 *)(unaff_ESI + 0x1c4);
  *(undefined4 *)(unaff_ESI + 0x1b8) = *(undefined4 *)(unaff_ESI + 0x1c8);
  fVar6 = (fVar6 * (float10)3.051851e-05 - (float10)0.5) * (float10)6.2831855;
  *(undefined4 *)(unaff_ESI + 0x1bc) = *(undefined4 *)(unaff_ESI + 0x1cc);
  fVar7 = (float10)fcos(fVar6);
  fVar6 = (float10)fsin(fVar6);
  fVar3 = (float)(fVar7 * (float10)0.0 - fVar6 * (float10)fVar1);
  fVar6 = (float10)fpatan(fVar6 * (float10)0.0 + fVar7 * (float10)fVar1,
                          SQRT((float10)fVar2 * (float10)fVar2 + (float10)fVar3 * (float10)fVar3));
  *(float *)(unaff_ESI + 0x1c0) = (float)fVar6;
  fVar6 = (float10)fpatan((float10)fVar3,(float10)fVar2);
  *(float *)(unaff_ESI + 0x1c4) = (float)(fVar6 * (float10)0.1);
  iVar5 = _rand();
  fVar1 = (float)iVar5;
  if (iVar5 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(unaff_ESI + 0x1c8) = (fVar1 * 3.051851e-05 - 0.5) * 6.2831855 * fVar4 * 0.25;
  fVar1 = ABS(*(float *)(unaff_ESI + 0x1c0) - *(float *)(unaff_ESI + 0x1b0));
  fVar4 = ABS(*(float *)(unaff_ESI + 0x1c4) - *(float *)(unaff_ESI + 0x1b4));
  if (fVar4 < fVar1) {
    fVar4 = fVar1;
  }
  *(float *)(unaff_ESI + 0x1ac) = fVar4 * *(float *)(unaff_ESI + 0x1ac);
  return;
}

