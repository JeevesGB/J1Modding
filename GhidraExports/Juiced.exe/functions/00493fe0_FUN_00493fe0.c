// FUN_00493fe0 at 00493fe0

void FUN_00493fe0(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_4;
  
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar6 = 0;
    do {
      puVar1 = (undefined4 *)(param_1 + 0x1b4 + uVar6 * 0x3c);
      iVar8 = uVar6 * 0xa0 + *(int *)(param_1 + 0xf4);
      local_4 = (int)ROUND(*(float *)(param_1 + 0x1b8 + uVar6 * 0x3c) - (float)puVar1[3]);
      if (0 < local_4) {
        local_4 = local_4 >> 1;
      }
      *(undefined4 *)(iVar8 + 0x10) = *puVar1;
      if (uVar6 == 2) {
        *(undefined4 *)(iVar8 + 0x14) = *puVar1;
      }
      else {
        *(undefined4 *)(iVar8 + 0x14) = *puVar1;
        if (local_4 < 0) {
          puVar1[1] = puVar1[3];
          local_4 = 0;
        }
      }
      fVar2 = (float)local_4;
      *(float *)(iVar8 + 0x18) = fVar2 + (float)puVar1[3];
      *(undefined4 *)(iVar8 + 0x1c) = puVar1[1];
      if (uVar6 == 2) {
        iVar3 = 1;
      }
      else {
        uVar7 = 1;
        if (1 < *(int *)(param_1 + 0x7c) - 1U) {
          pfVar4 = (float *)(puVar1 + 6);
          pfVar5 = (float *)(iVar8 + 0x34);
          do {
            pfVar5[-1] = pfVar4[-3];
            *pfVar5 = pfVar4[-5] - fVar2;
            local_4 = (int)ROUND(pfVar4[-2] - *pfVar4);
            if (local_4 < 0) {
              pfVar4[-2] = *pfVar4;
              local_4 = 0;
            }
            local_4 = local_4 >> 1;
            fVar2 = (float)local_4;
            uVar7 = uVar7 + 1;
            pfVar5[1] = fVar2 + *pfVar4;
            pfVar5[2] = pfVar4[-2];
            pfVar4 = pfVar4 + 3;
            pfVar5 = pfVar5 + 8;
          } while (uVar7 < *(int *)(param_1 + 0x7c) - 1U);
        }
        iVar3 = *(int *)(param_1 + 0x7c) + -1;
      }
      puVar1 = puVar1 + iVar3 * 3;
      iVar8 = iVar3 * 0x20 + iVar8;
      *(undefined4 *)(iVar8 + 0x10) = *puVar1;
      uVar6 = uVar6 + 1;
      *(float *)(iVar8 + 0x14) = (float)puVar1[-2] - (float)local_4;
      *(undefined4 *)(iVar8 + 0x18) = puVar1[1];
      *(undefined4 *)(iVar8 + 0x1c) = puVar1[1];
    } while (uVar6 < 3);
  }
  return;
}

