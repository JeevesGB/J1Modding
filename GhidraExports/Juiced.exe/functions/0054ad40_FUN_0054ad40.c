// FUN_0054ad40 at 0054ad40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0054ad40(int param_1)

{
  int *piVar1;
  byte *pbVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  uint *unaff_EBX;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar15 = 0;
  if (*unaff_EBX != 0) {
    do {
      if (300 - *(int *)(param_1 + 0x68) < 4) {
        return;
      }
      iVar4 = *(int *)(unaff_EBX[1] + uVar15 * 4);
      if (((*(byte *)(iVar4 + *(int *)(*(int *)(param_1 + 0x38) + 0x20)) & 0x80) == 0) &&
         (0.5 < *(float *)(*(int *)(*(int *)(param_1 + 0x38) + 0x1c) + 0x10 + iVar4 * 0x1c))) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 0x14);
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x38) + 0x1c) +
                        *(int *)(unaff_EBX[1] + uVar15 * 4) * 0x1c);
        iVar13 = *piVar1 * 0x10;
        fVar11 = *(float *)(iVar13 + 4 + iVar4) + 5.0;
        uVar5 = *(undefined4 *)(iVar13 + iVar4 + 8);
        puVar14 = (undefined4 *)(piVar1[1] * 0x10 + iVar4);
        fVar10 = *(float *)(piVar1[1] * 0x10 + 4 + iVar4) + 5.0;
        puVar12 = (undefined4 *)(piVar1[2] * 0x10 + iVar4);
        uVar6 = *puVar12;
        fVar3 = (float)puVar12[1];
        uVar7 = puVar12[2];
        uVar8 = *puVar14;
        uVar9 = puVar14[2];
        if ((fVar11 < _DAT_0075a2b4) || ((fVar10 < _DAT_0075a2b4 || (fVar3 + 5.0 < _DAT_0075a2b4))))
        {
          puVar12 = (undefined4 *)(param_1 + 0x6c + *(int *)(param_1 + 0x68) * 0x14);
          *puVar12 = *(undefined4 *)(iVar13 + iVar4);
          puVar12[1] = fVar11;
          puVar12[2] = uVar5;
          puVar12[3] = local_8;
          puVar12[4] = local_4;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          puVar12 = (undefined4 *)(param_1 + 0x6c + *(int *)(param_1 + 0x68) * 0x14);
          *puVar12 = uVar8;
          puVar12[1] = fVar10;
          puVar12[2] = uVar9;
          puVar12[3] = local_30;
          puVar12[4] = local_2c;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          puVar12 = (undefined4 *)(param_1 + 0x6c + *(int *)(param_1 + 0x68) * 0x14);
          *puVar12 = uVar6;
          puVar12[1] = fVar3 + 5.0;
          puVar12[2] = uVar7;
          puVar12[3] = local_1c;
          puVar12[4] = local_18;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          pbVar2 = (byte *)(*(int *)(unaff_EBX[1] + uVar15 * 4) +
                           *(int *)(*(int *)(param_1 + 0x38) + 0x20));
          *pbVar2 = *pbVar2 | 0x80;
          if (100 - *(int *)(param_1 + 0x17dc) < 2) {
            return;
          }
          *(undefined4 *)(param_1 + 0x17e0 + *(int *)(param_1 + 0x17dc) * 4) =
               *(undefined4 *)(unaff_EBX[1] + uVar15 * 4);
          *(int *)(param_1 + 0x17dc) = *(int *)(param_1 + 0x17dc) + 1;
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *unaff_EBX);
  }
  return;
}

