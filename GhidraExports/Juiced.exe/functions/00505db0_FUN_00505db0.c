// FUN_00505db0 at 00505db0

void FUN_00505db0(uint param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float10 fVar11;
  undefined4 local_44;
  undefined4 local_34;
  
  iVar7 = param_1;
  piVar1 = (int *)(param_1 + 0x20);
  piVar2 = (int *)(param_1 + 0x1c);
  param_1 = 0;
  if (*piVar1 - *piVar2 >> 2 != 0) {
    do {
      iVar5 = **(int **)(*(int *)(iVar7 + 0x1c) + param_1 * 4);
      if (*(int *)(iVar5 + 0x8c) != 0) {
        if (*(int *)(iVar5 + 0x80) == 0) {
          puVar8 = (undefined4 *)(iVar5 + 8);
        }
        else {
          FUN_005341c0();
          puVar8 = (undefined4 *)FUN_0041b4c0();
        }
        puVar10 = (undefined4 *)(iVar5 + 0x38);
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        *(undefined4 *)(iVar5 + 0x8c) = 0;
      }
      fVar3 = *(float *)(iVar5 + 0x44);
      fVar6 = *(float *)(iVar5 + 100);
      fVar4 = *(float *)(iVar5 + 0x54);
      iVar5 = *(int *)(*(int *)(iVar7 + 0x1c) + param_1 * 4);
      *(undefined4 *)(iVar5 + 0x20) = local_44;
      *(float *)(iVar5 + 0x1c) = fVar6 - *(float *)(iVar5 + 0xc);
      *(float *)(iVar5 + 0x14) = fVar3 - *(float *)(iVar5 + 4);
      *(float *)(iVar5 + 0x18) = fVar4 - *(float *)(iVar5 + 8);
      iVar5 = *(int *)(*(int *)(iVar7 + 0x1c) + param_1 * 4);
      *(float *)(iVar5 + 4) = fVar3;
      *(float *)(iVar5 + 8) = fVar4;
      *(float *)(iVar5 + 0xc) = fVar6;
      *(undefined4 *)(iVar5 + 0x10) = local_44;
      if (0.0 < param_2) {
        fVar3 = 1.0 / param_2;
        iVar5 = *(int *)(*(int *)(iVar7 + 0x1c) + param_1 * 4);
        *(float *)(iVar5 + 0x1c) = *(float *)(iVar5 + 0x1c) * fVar3;
        *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) * fVar3;
        *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) * fVar3;
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      }
      iVar5 = *(int *)(*(int *)(iVar7 + 0x1c) + param_1 * 4);
      fVar11 = (float10)FUN_00407c80(*(float *)(iVar5 + 0x1c) * *(float *)(iVar5 + 0x1c) +
                                     *(float *)(iVar5 + 0x18) * *(float *)(iVar5 + 0x18) +
                                     *(float *)(iVar5 + 0x14) * *(float *)(iVar5 + 0x14));
      if ((float10)10000.0 < fVar11) {
        iVar5 = *(int *)(*(int *)(iVar7 + 0x1c) + param_1 * 4);
        *(undefined4 *)(iVar5 + 0x14) = 0;
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = local_34;
      }
      param_1 = param_1 + 1;
    } while (param_1 < (uint)(*(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x1c) >> 2));
  }
  return;
}

