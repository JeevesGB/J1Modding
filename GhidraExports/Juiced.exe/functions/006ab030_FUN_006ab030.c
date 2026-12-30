// FUN_006ab030 at 006ab030

void FUN_006ab030(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort *puVar4;
  short *psVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ushort local_128 [2];
  undefined4 local_124;
  ushort local_120 [2];
  undefined4 local_11c;
  ushort local_118 [2];
  undefined4 local_114;
  ushort local_110 [2];
  undefined4 local_10c [9];
  undefined4 local_e8 [8];
  undefined4 local_c8 [8];
  undefined4 local_a8 [8];
  undefined4 local_88 [8];
  undefined4 local_68 [8];
  undefined4 local_48 [8];
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  short *local_10;
  int local_c;
  int local_8;
  
  psVar5 = *(short **)(param_2 + 0x50);
  iVar14 = *(int *)(param_1 + 0x148) + 0x80;
  local_20 = iVar14;
  puVar4 = local_128;
  local_14 = 8;
  local_10 = param_3;
  do {
    sVar1 = local_10[0x38];
    local_8 = CONCAT22(local_8._2_2_,sVar1);
    sVar2 = local_10[0x28];
    local_c = CONCAT22(local_c._2_2_,sVar2);
    uVar3 = local_10[8];
    uVar11 = local_10[0x10];
    local_28 = (uint)uVar3;
    local_18 = (uint)uVar11;
    if ((((((uVar3 == 0 && uVar11 == 0) && local_10[0x18] == 0) && local_10[0x20] == 0) &&
         sVar2 == 0) && local_10[0x30] == 0) && sVar1 == 0) {
      iVar12 = (int)*local_10 * (int)*psVar5;
      *(int *)puVar4 = iVar12;
      *(int *)(puVar4 + 0x10) = iVar12;
      *(int *)(puVar4 + 0x20) = iVar12;
      *(int *)(puVar4 + 0x30) = iVar12;
      *(int *)(puVar4 + 0x40) = iVar12;
      *(int *)(puVar4 + 0x50) = iVar12;
      *(int *)(puVar4 + 0x60) = iVar12;
      *(int *)(puVar4 + 0x70) = iVar12;
    }
    else {
      iVar12 = CONCAT22((short)((uint)local_10 >> 0x10),*local_10 * *psVar5);
      uVar15 = (uint)(ushort)(psVar5[0x20] * local_10[0x20]);
      iVar9 = uVar15 + iVar12;
      uVar13 = psVar5[0x30] * local_10[0x30];
      iVar12 = iVar12 - uVar15;
      iVar14 = (uint)uVar13 + (uint)(ushort)(psVar5[0x10] * uVar11);
      local_24 = iVar9 + iVar14;
      iVar8 = (((int)(short)(psVar5[0x10] * uVar11) - (int)(short)uVar13) * 0x16a >> 8) - iVar14;
      local_18 = iVar9 - iVar14;
      local_1c = iVar8 + iVar12;
      uVar11 = psVar5[0x18] * local_10[0x18];
      param_1._0_2_ = (short)iVar12 - (short)iVar8;
      iVar9 = (uint)uVar11 + (uint)(ushort)(psVar5[0x28] * sVar2);
      local_c = (uint)(ushort)(psVar5[0x38] * sVar1) +
                CONCAT22((short)((uint)iVar8 >> 0x10),psVar5[8] * uVar3);
      iVar14 = local_c;
      iVar8 = local_c + iVar9;
      iVar10 = (int)(short)(psVar5[8] * uVar3 - psVar5[0x38] * sVar1);
      iVar12 = (int)(short)(psVar5[0x28] * sVar2 - uVar11);
      iVar16 = (iVar12 + iVar10) * 0x1d9;
      param_3._0_2_ = (short)iVar9;
      local_8 = ((iVar12 * -0x29d >> 8) - iVar8) + (iVar16 >> 8);
      sVar2 = (short)local_8;
      sVar1 = (short)((uint)(((int)(short)local_c - (int)(short)param_3) * 0x16a) >> 8) - sVar2;
      param_3._0_2_ = ((short)((uint)(iVar10 * 0x115) >> 8) - (short)((uint)iVar16 >> 8)) + sVar1;
      param_2._0_2_ = (short)iVar8;
      local_c = iVar14;
      *(int *)(puVar4 + 0x70) = (int)(short)local_24 - (int)(short)param_2;
      *(int *)puVar4 = (int)(short)local_24 + (int)(short)param_2;
      *(int *)(puVar4 + 0x60) = (int)(short)local_1c - (int)sVar2;
      *(int *)(puVar4 + 0x50) = (int)(short)param_1 - (int)sVar1;
      *(int *)(puVar4 + 0x20) = (int)(short)param_1 + (int)sVar1;
      *(int *)(puVar4 + 0x40) = (int)(short)param_3 + (int)(short)local_18;
      iVar14 = local_20;
      *(int *)(puVar4 + 0x30) = (int)(short)local_18 - (int)(short)param_3;
      *(int *)(puVar4 + 0x10) = (int)sVar2 + (int)(short)local_1c;
    }
    local_10 = local_10 + 1;
    psVar5 = psVar5 + 1;
    puVar4 = puVar4 + 2;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  puVar4 = local_128;
  local_10 = (short *)0x0;
  do {
    puVar6 = (undefined1 *)(*(int *)(param_4 + (int)local_10 * 4) + param_5);
    if ((((((*(int *)(puVar4 + 0xc) == 0 && *(int *)(puVar4 + 0xe) == 0) &&
           *(int *)(puVar4 + 10) == 0) && *(int *)(puVar4 + 8) == 0) && *(int *)(puVar4 + 6) == 0)
        && *(int *)(puVar4 + 4) == 0) && *(int *)(puVar4 + 2) == 0) {
      uVar7 = *(undefined1 *)((*(int *)puVar4 >> 5 & 0x3ffU) + iVar14);
      *puVar6 = uVar7;
      puVar6[1] = uVar7;
      puVar6[2] = uVar7;
      puVar6[4] = uVar7;
      puVar6[5] = uVar7;
      puVar6[6] = uVar7;
      puVar6[7] = uVar7;
    }
    else {
      iVar12 = (uint)*puVar4 + (uint)puVar4[8];
      iVar8 = (uint)*puVar4 - (uint)puVar4[8];
      iVar9 = (uint)puVar4[4] + (uint)puVar4[0xc];
      iVar10 = (((int)(short)puVar4[4] - (int)(short)puVar4[0xc]) * 0x16a >> 8) - iVar9;
      local_24 = iVar9 + iVar12;
      local_18 = iVar12 - iVar9;
      local_1c = iVar10 + iVar8;
      param_1._0_2_ = (short)iVar8 - (short)iVar10;
      iVar12 = (uint)puVar4[6] + (uint)puVar4[10];
      local_20 = (uint)puVar4[10] - (uint)puVar4[6];
      local_c = (uint)puVar4[2] + (uint)puVar4[0xe];
      iVar9 = local_c + iVar12;
      iVar8 = (int)(short)(puVar4[2] - puVar4[0xe]);
      iVar10 = ((short)local_20 + iVar8) * 0x1d9;
      local_14 = iVar10 >> 8;
      local_8 = (((short)local_20 * -0x29d >> 8) - iVar9) + local_14;
      param_3._0_2_ = (short)iVar12;
      sVar2 = (short)local_8;
      sVar1 = (short)((uint)(((int)(short)local_c - (int)(short)param_3) * 0x16a) >> 8) - sVar2;
      param_2._0_2_ = (short)iVar9;
      param_3._0_2_ = ((short)((uint)(iVar8 * 0x115) >> 8) - (short)((uint)iVar10 >> 8)) + sVar1;
      *puVar6 = *(undefined1 *)(((int)(short)param_2 + (int)(short)local_24 >> 5 & 0x3ffU) + iVar14)
      ;
      puVar6[7] = *(undefined1 *)
                   (((int)(short)local_24 - (int)(short)param_2 >> 5 & 0x3ffU) + iVar14);
      puVar6[1] = *(undefined1 *)(((int)sVar2 + (int)(short)local_1c >> 5 & 0x3ffU) + iVar14);
      puVar6[6] = *(undefined1 *)(((int)(short)local_1c - (int)sVar2 >> 5 & 0x3ffU) + iVar14);
      uVar7 = *(undefined1 *)(((int)(short)param_1 + (int)sVar1 >> 5 & 0x3ffU) + iVar14);
      puVar6[5] = *(undefined1 *)(((int)(short)param_1 - (int)sVar1 >> 5 & 0x3ffU) + iVar14);
      puVar6[2] = uVar7;
      uVar7 = *(undefined1 *)(((int)(short)local_18 - (int)(short)param_3 >> 5 & 0x3ffU) + iVar14);
      puVar6[4] = *(undefined1 *)
                   (((int)(short)param_3 + (int)(short)local_18 >> 5 & 0x3ffU) + iVar14);
    }
    puVar4 = puVar4 + 0x10;
    local_10 = (short *)((int)local_10 + 1);
    puVar6[3] = uVar7;
  } while ((int)local_10 < 8);
  return;
}

