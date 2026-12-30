// FUN_00402c00 at 00402c00

void FUN_00402c00(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int *unaff_EBX;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  if ((float)unaff_EBX[0x34] < 0.0 == ((float)unaff_EBX[0x34] == 0.0)) {
    fVar1 = (float)unaff_EBX[0x6a];
    unaff_EBX[0x6a] = (int)(fVar1 + (float)unaff_EBX[0x34]);
    if ((float)unaff_EBX[0x6b] <= fVar1 + (float)unaff_EBX[0x34]) {
      unaff_EBX[0x6a] = 0;
      iVar5 = _rand();
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      unaff_EBX[0x6b] = (int)((param_5 - param_4) * fVar1 * 3.051851e-05 + param_4);
      iVar5 = _rand();
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00407a90(((param_3 - param_2) * fVar1 * 3.051851e-05 + param_2) * 1.5707964);
      iVar5 = _rand();
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      pfVar6 = (float *)FUN_00407a30((fVar1 * 3.051851e-05 - 0.5) * 6.2831855);
      fVar9 = (float10)*pfVar6;
      fVar1 = pfVar6[1];
      fVar4 = pfVar6[2];
      unaff_EBX[0x6c] = unaff_EBX[0x70];
      unaff_EBX[0x6d] = unaff_EBX[0x71];
      unaff_EBX[0x6e] = unaff_EBX[0x72];
      unaff_EBX[0x6f] = unaff_EBX[0x73];
      fVar10 = (float10)fpatan((float10)fVar1,SQRT((float10)fVar4 * (float10)fVar4 + fVar9 * fVar9))
      ;
      unaff_EBX[0x70] = (int)(float)fVar10;
      fVar9 = (float10)fpatan(fVar9,(float10)fVar4);
      unaff_EBX[0x71] = (int)(float)(fVar9 * (float10)param_1);
      iVar5 = _rand();
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      unaff_EBX[0x72] = (int)((fVar1 * 3.051851e-05 - 0.5) * 6.2831855 * param_3 * 0.25);
      FUN_00407de0();
      unaff_EBX[0x6b] = (int)((float)unaff_EBX[0x6b] * 0.0);
    }
    fVar1 = (float)unaff_EBX[0x70] - (float)unaff_EBX[0x6c];
    fVar4 = (float)unaff_EBX[0x71] - (float)unaff_EBX[0x6d];
    if (0.0 < (float)unaff_EBX[0x6b]) {
      fVar9 = (float10)fsin(((float10)(float)unaff_EBX[0x6a] / (float10)(float)unaff_EBX[0x6b]) *
                            (float10)3.1415927 - (float10)1.5707964);
      pfVar6 = (float *)FUN_00407c90((float)((fVar9 + (float10)1.0) * (float10)0.5));
      fVar1 = *pfVar6;
      fVar4 = pfVar6[1];
    }
    fVar2 = (float)unaff_EBX[0x6d];
    fVar3 = (float)unaff_EBX[0x6c];
    local_30[3] = unaff_EBX[9];
    local_14 = unaff_EBX[10];
    local_4 = unaff_EBX[0xb];
    local_30[0] = 0x3f800000;
    local_30[1] = 0;
    local_30[2] = 0;
    local_20 = 0;
    local_1c = 0x3f800000;
    local_18 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    piVar7 = local_30;
    piVar8 = (int *)(*unaff_EBX + 8);
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
    }
    FUN_00534170();
    FUN_00534390(fVar2 + fVar4 + (float)unaff_EBX[0xe]);
    FUN_00534440(fVar3 + fVar1 + (float)unaff_EBX[0xd]);
    FUN_005344f0(unaff_EBX[0xf]);
  }
  return;
}

