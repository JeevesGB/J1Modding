// FUN_00418b90 at 00418b90

void __fastcall FUN_00418b90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  undefined4 *puVar9;
  float10 fVar10;
  
  fVar6 = *(float *)(param_1 + 0x28) - *in_EAX;
  fVar7 = *(float *)(param_1 + 0x2c) - in_EAX[1];
  fVar8 = *(float *)(param_1 + 0x30) - in_EAX[2];
  fVar10 = (float10)FUN_00407c80(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  if (fVar10 < (float10)*(float *)(param_1 + 0x38)) {
    fVar6 = *(float *)(param_1 + 0x38) * 0.75;
    fVar7 = 1.0;
    if (fVar6 < (float)fVar10) {
      fVar7 = 1.0 - ((float)fVar10 - fVar6) / (*(float *)(param_1 + 0x38) - fVar6);
    }
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 == 0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      piVar1 = (int *)(iVar3 + 4);
      *piVar1 = *piVar1 + 1;
      puVar9 = *(undefined4 **)(iVar2 + 0xc);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    puVar9[0x19] = fVar7;
    puVar9[1] = puVar9[1] + -1;
    uVar5 = puVar9[1];
    puVar9[0x16] = puVar9[2];
    puVar9[0x17] = uVar4;
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar9)(0);
        return;
      }
      (**(code **)*puVar9)(1);
    }
  }
  return;
}

