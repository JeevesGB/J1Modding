// FUN_0052d370 at 0052d370

void __thiscall FUN_0052d370(int param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *unaff_EDI;
  
  fVar1 = (float)param_4 - param_3;
  param_4 = param_5;
  iVar5 = (int)param_5 - param_1;
  pfVar7 = (float *)(param_1 + 8);
  iVar4 = (int)param_5 - in_EAX;
  pfVar6 = (float *)(in_EAX + 4);
  param_5 = (float *)0x4;
  do {
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    pfVar7[-2] = (*param_2 - *unaff_EDI) * fVar2 * 3.051851e-05 + *unaff_EDI;
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    pfVar7[-1] = (param_2[1] - unaff_EDI[1]) * fVar2 * 3.051851e-05 + unaff_EDI[1];
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *pfVar7 = (param_2[2] - unaff_EDI[2]) * fVar2 * 3.051851e-05 + unaff_EDI[2];
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *param_4 = fVar2 * fVar1 * 3.051851e-05 + param_3;
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(iVar4 + (int)pfVar6) = fVar2 * fVar1 * 3.051851e-05 + param_3;
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(iVar5 + (int)pfVar7) = fVar2 * fVar1 * 3.051851e-05 + param_3;
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    pfVar6[-1] = fVar2 * 0.0001917478;
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *pfVar6 = fVar2 * 0.0001917478;
    iVar3 = _rand();
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    param_4 = param_4 + 3;
    pfVar7 = pfVar7 + 3;
    *(float *)((in_EAX - param_1) + -0xc + (int)pfVar7) = fVar2 * 0.0001917478;
    pfVar6 = pfVar6 + 3;
    param_5 = (float *)((int)param_5 + -1);
  } while (param_5 != (float *)0x0);
  return;
}

