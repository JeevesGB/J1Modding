// FUN_00492100 at 00492100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00492100(float param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  float *pfVar7;
  float10 fVar8;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  pfVar7 = (float *)FUN_00407b20();
  fVar1 = pfVar7[3];
  fVar3 = *pfVar7;
  fVar4 = pfVar7[1];
  fStack_30 = fVar3 - *(float *)(in_EAX + 0x30);
  fVar5 = pfVar7[2];
  fStack_2c = fVar4 - *(float *)(in_EAX + 0x34);
  fStack_28 = fVar5 - *(float *)(in_EAX + 0x38);
  if (param_1 != 0.0) {
    fVar6 = 1.0 / param_1;
    fStack_30 = fStack_30 * fVar6;
    fStack_2c = fStack_2c * fVar6;
    fStack_28 = fStack_28 * fVar6;
  }
  *(float *)(in_EAX + 0x48) = fStack_28 - *(float *)(in_EAX + 0x18);
  *(float *)(in_EAX + 0x40) = fStack_30 - *(float *)(in_EAX + 0x10);
  *(float *)(in_EAX + 0x44) = fStack_2c - *(float *)(in_EAX + 0x14);
  *(float *)(in_EAX + 0x4c) = fVar1;
  fVar8 = (float10)FUN_00407c80(*(float *)(in_EAX + 0x48) * *(float *)(in_EAX + 0x48) +
                                *(float *)(in_EAX + 0x44) * *(float *)(in_EAX + 0x44) +
                                *(float *)(in_EAX + 0x40) * *(float *)(in_EAX + 0x40));
  *(float *)(in_EAX + 0xc) = (float)fVar8;
  *(undefined4 *)(in_EAX + 0x20) = *(undefined4 *)(in_EAX + 0x10);
  *(undefined4 *)(in_EAX + 0x24) = *(undefined4 *)(in_EAX + 0x14);
  *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(in_EAX + 0x18);
  *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(in_EAX + 0x1c);
  *(float *)(in_EAX + 0x10) = fStack_30;
  *(float *)(in_EAX + 0x14) = fStack_2c;
  *(float *)(in_EAX + 0x18) = fStack_28;
  *(float *)(in_EAX + 0x1c) = fVar1;
  *(float *)(in_EAX + 0x30) = fVar3;
  *(float *)(in_EAX + 0x34) = fVar4;
  *(float *)(in_EAX + 0x38) = fVar5;
  *(float *)(in_EAX + 0x3c) = fVar1;
  if (((_DAT_0072447c < *(float *)(in_EAX + 0xc)) &&
      (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60) + 0x10) != 0)) &&
     (1.0 < *(float *)(*(int *)(*(int *)(in_EAX + 8) + 0x494) + 0xf0))) {
    FUN_004ab700(*(undefined4 *)(in_EAX + 0xc),*(int *)(in_EAX + 8));
  }
  FUN_00490430(in_EAX);
  FUN_00490f30(param_1);
  if ((*(int *)(SUB_0075dc74 + 0x94) == 0) || (*(int *)(SUB_0075dc74 + 0x98) != 0)) {
    FUN_00491350();
  }
  uVar2 = *(undefined4 *)(*(int *)(in_EAX + 8) + 0x16c);
  if (*(int *)(in_EAX + 0x90) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x90) + 0x58) = uVar2;
  }
  if (*(int *)(in_EAX + 0x70) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x70) + 0x58) = uVar2;
  }
  uVar2 = *(undefined4 *)(*(int *)(in_EAX + 8) + 0x16c);
  if (*(int *)(in_EAX + 0x90) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x90) + 0x58) = uVar2;
  }
  if (*(int *)(in_EAX + 0x74) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x74) + 0x58) = uVar2;
  }
  uVar2 = *(undefined4 *)(*(int *)(in_EAX + 8) + 0x16c);
  if (*(int *)(in_EAX + 0x90) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x90) + 0x58) = uVar2;
  }
  if (*(int *)(in_EAX + 0x78) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x78) + 0x58) = uVar2;
  }
  uVar2 = *(undefined4 *)(*(int *)(in_EAX + 8) + 0x16c);
  if (*(int *)(in_EAX + 0x90) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x90) + 0x58) = uVar2;
  }
  if (*(int *)(in_EAX + 0x7c) == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(in_EAX + 0x7c) + 0x58) = uVar2;
  return;
}

