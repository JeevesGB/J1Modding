// FUN_00555d60 at 00555d60

void FUN_00555d60(int param_1)

{
  float fVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  float afStack_168 [5];
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float fStack_f8;
  float afStack_f0 [15];
  undefined4 uStack_b4;
  float afStack_b0 [28];
  undefined1 auStack_40 [64];
  
  FUN_005341c0();
  pfVar5 = (float *)(param_1 + 0x38);
  (**(code **)(*in_EAX + 0x4c))();
  FUN_0054c8d0();
  pfVar6 = pfVar5;
  pfVar7 = afStack_f0;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  pfVar6 = pfVar5;
  pfVar7 = afStack_b0;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  FUN_00555c00();
  uStack_b4 = 0;
  FUN_005046d0(*(undefined4 *)(*(int *)(param_1 + 200) + 2000));
  FUN_005046d0(*(undefined4 *)(*(int *)(param_1 + 200) + 2000));
  iVar3 = *(int *)(param_1 + 200);
  if (*(int *)(iVar3 + 0x684) == 0x10000) {
    pfVar6 = afStack_168;
    for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar6 = 0.0;
      pfVar6 = pfVar6 + 1;
    }
    afStack_168[0] = 4.2039e-45;
    iVar4 = 0;
    pfVar6 = (float *)(iVar3 + 0x70);
    do {
      uStack_154 = 0x3f400000;
      uStack_150 = 0x3f400000;
      uStack_14c = 0x3f400000;
      afStack_168[1] = *pfVar6 * 0.00390625;
      afStack_168[2] = *pfVar6 * 0.00390625;
      afStack_168[3] = pfVar6[2] * 0.00390625;
      fStack_144 = *(float *)(iVar3 + 0x28) * 0.01;
      fStack_140 = *(float *)(iVar3 + 0x2c) * 0.01;
      fStack_13c = *(float *)(iVar3 + 0x30) * 0.01;
      fStack_1b4 = pfVar6[-0xb];
      fVar1 = pfVar6[-0xc];
      fStack_1b0 = pfVar6[-10];
      uStack_11c = 0x3f800000;
      fStack_128 = fStack_1b0 * *(float *)(param_1 + 0x58) +
                   fStack_1b4 * *(float *)(param_1 + 0x48) + fVar1 * *pfVar5;
      fStack_124 = fStack_1b0 * *(float *)(param_1 + 0x5c) +
                   fStack_1b4 * *(float *)(param_1 + 0x4c) + fVar1 * *(float *)(param_1 + 0x3c);
      fStack_120 = fVar1 * *(float *)(param_1 + 0x40) +
                   fStack_1b0 * *(float *)(param_1 + 0x60) + fStack_1b4 * *(float *)(param_1 + 0x50)
      ;
      piVar2 = *(int **)(*(int *)(param_1 + 200) + 2000);
      fStack_f8 = fStack_120;
      (**(code **)(*piVar2 + 0xcc))(piVar2,iVar4,afStack_168);
      iVar4 = iVar4 + 1;
      pfVar6 = pfVar6 + 4;
    } while (iVar4 < 3);
    FUN_005111b0();
    piVar2 = *(int **)(*(int *)(param_1 + 200) + 2000);
    (**(code **)(*piVar2 + 0xb0))(piVar2,3,auStack_40);
    fStack_1b4 = 1.0;
    fStack_1b0 = 0.0;
    uStack_1ac = 0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_1a0 = 0x3f800000;
    uStack_19c = 0;
    uStack_198 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18c = 0x3f800000;
    uStack_188 = 0;
    uStack_184 = 0;
    uStack_180 = 0;
    uStack_17c = 0;
    uStack_178 = 0x3f800000;
    piVar2 = *(int **)(*(int *)(param_1 + 200) + 2000);
    (**(code **)(*piVar2 + 0xb0))(piVar2,0x100,&fStack_1b4);
    piVar2 = *(int **)(*(int *)(param_1 + 200) + 2000);
    (**(code **)(*piVar2 + 0xb0))(piVar2,2,&stack0xfffffe40);
  }
  return;
}

