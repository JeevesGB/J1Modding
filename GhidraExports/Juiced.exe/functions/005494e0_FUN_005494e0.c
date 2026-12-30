// FUN_005494e0 at 005494e0

void __fastcall FUN_005494e0(undefined4 param_1,int param_2,uint *param_3)

{
  int *piVar1;
  byte *pbVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float local_6c [9];
  float local_48 [9];
  float local_24 [9];
  
  uVar5 = 0;
  if (*param_3 != 0) {
    do {
      iVar4 = *(int *)(param_3[1] + uVar5 * 4);
      if (((*(byte *)(iVar4 + *(int *)(*(int *)(param_2 + 0x40) + 0x20)) & 0x80) == 0) &&
         (0.5 < *(float *)(*(int *)(*(int *)(param_2 + 0x40) + 0x1c) + 0x10 + iVar4 * 0x1c))) {
        if (0x3e5 < *(int *)(param_2 + 0x4c)) {
          return;
        }
        iVar4 = *(int *)(*(int *)(param_2 + 0x40) + 0x14);
        piVar1 = (int *)(*(int *)(*(int *)(param_2 + 0x40) + 0x1c) +
                        *(int *)(param_3[1] + uVar5 * 4) * 0x1c);
        iVar6 = *piVar1 * 0x10;
        local_6c[2] = (float)*(undefined4 *)(iVar6 + iVar4 + 8);
        local_6c[1] = *(float *)(iVar6 + 4 + iVar4) + 9.0;
        pfVar7 = (float *)(piVar1[1] * 0x10 + iVar4);
        pfVar3 = (float *)(piVar1[2] * 0x10 + iVar4);
        local_24[0] = *pfVar3;
        local_48[1] = *(float *)(piVar1[1] * 0x10 + 4 + iVar4) + 9.0;
        local_6c[0] = *(float *)(iVar6 + iVar4);
        local_48[2] = pfVar7[2];
        local_24[1] = pfVar3[1] + 9.0;
        local_24[2] = pfVar3[2];
        local_48[0] = *pfVar7;
        pfVar3 = local_6c;
        pfVar7 = (float *)(param_2 + 0x50 + *(int *)(param_2 + 0x4c) * 0x24);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar7 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar7 = pfVar7 + 1;
        }
        *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
        pfVar3 = local_48;
        pfVar7 = (float *)(param_2 + 0x50 + *(int *)(param_2 + 0x4c) * 0x24);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar7 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar7 = pfVar7 + 1;
        }
        *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
        pfVar3 = local_24;
        pfVar7 = (float *)(param_2 + 0x50 + *(int *)(param_2 + 0x4c) * 0x24);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar7 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar7 = pfVar7 + 1;
        }
        *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
        pbVar2 = (byte *)(*(int *)(param_3[1] + uVar5 * 4) +
                         *(int *)(*(int *)(param_2 + 0x40) + 0x20));
        *pbVar2 = *pbVar2 | 0x80;
        *(undefined4 *)(param_2 + 0x8cf4 + *(int *)(param_2 + 0x8cf0) * 4) =
             *(undefined4 *)(param_3[1] + uVar5 * 4);
        *(int *)(param_2 + 0x8cf0) = *(int *)(param_2 + 0x8cf0) + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *param_3);
  }
  return;
}

