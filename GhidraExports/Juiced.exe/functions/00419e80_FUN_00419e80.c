// FUN_00419e80 at 00419e80

void FUN_00419e80(float param_1,float *param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_34;
  
  iVar6 = (int)param_1;
  piVar1 = (int *)((int)param_1 + 0x28);
  piVar2 = (int *)((int)param_1 + 0x24);
  param_1 = 3.4028235e+38;
  local_54 = 0;
  if (*piVar1 - *piVar2 >> 2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(*(int *)(iVar6 + 0x24) + local_54 * 4) + 0x10);
      if (*(int *)(iVar3 + 0x88) != 0) {
        if (*(int *)(iVar3 + 0x7c) == 0) {
          puVar7 = (undefined4 *)(iVar3 + 4);
        }
        else {
          FUN_005341c0();
          puVar7 = (undefined4 *)FUN_0041b4c0();
        }
        puVar9 = (undefined4 *)(iVar3 + 0x34);
        for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        *(undefined4 *)(iVar3 + 0x88) = 0;
      }
      fVar4 = *(float *)(iVar3 + 0x40) - *param_3;
      fVar5 = *(float *)(iVar3 + 0x60) - param_3[2];
      fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
      if (fVar4 < param_1) {
        local_44 = local_34;
        param_1 = fVar4;
        local_50 = *(float *)(iVar3 + 0x40);
        local_4c = *(float *)(iVar3 + 0x50);
        local_48 = *(float *)(iVar3 + 0x60);
      }
      local_54 = local_54 + 1;
    } while (local_54 < (uint)(*(int *)(iVar6 + 0x28) - *(int *)(iVar6 + 0x24) >> 2));
  }
  *param_2 = local_50;
  param_2[1] = local_4c;
  param_2[2] = local_48;
  param_2[3] = local_44;
  return;
}

