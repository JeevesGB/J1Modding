// FUN_005c1f70 at 005c1f70

undefined4 __fastcall FUN_005c1f70(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar1 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x10) -
          *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0xc);
  fVar2 = *(float *)(param_1 + 0x20) * *(float *)(param_1 + 8) -
          *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x18) -
          *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 8);
  fVar10 = (float10)FUN_00407c80(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar10 = (float10)1.0 / (fVar10 + (float10)1.1920929e-07);
  fVar1 = (float)((float10)fVar1 * fVar10);
  fVar2 = (float)((float10)fVar2 * fVar10);
  fVar3 = (float)((float10)fVar3 * fVar10);
  fVar7 = fVar3 * *(float *)(param_1 + 0xc) - fVar2 * *(float *)(param_1 + 0x10);
  fVar8 = fVar1 * *(float *)(param_1 + 0x10) - fVar3 * *(float *)(param_1 + 8);
  fVar9 = fVar2 * *(float *)(param_1 + 8) - fVar1 * *(float *)(param_1 + 0xc);
  fVar10 = (float10)FUN_00407c80(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
  fVar10 = (float10)1.0 / (fVar10 + (float10)1.1920929e-07);
  fVar4 = *(float *)(param_1 + 0x10);
  fVar5 = *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(param_1 + 8);
  fVar11 = (float10)FUN_00407c80(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  fVar11 = (float10)1.0 / (fVar11 + (float10)1.1920929e-07);
  *(float *)(param_1 + 0x28) = fVar1;
  *(float *)(param_1 + 0x2c) = (float)((float10)fVar7 * fVar10);
  *(float *)(param_1 + 0x38) = fVar2;
  *(float *)(param_1 + 0x48) = fVar3;
  *(float *)(param_1 + 0x3c) = (float)((float10)fVar8 * fVar10);
  *(float *)(param_1 + 0x4c) = (float)((float10)fVar9 * fVar10);
  *(float *)(param_1 + 0x50) = (float)(fVar11 * (float10)fVar4);
  *(float *)(param_1 + 0x30) = (float)((float10)fVar6 * fVar11);
  *(float *)(param_1 + 0x40) = (float)(fVar11 * (float10)fVar5);
  return 0;
}

