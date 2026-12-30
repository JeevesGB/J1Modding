// FUN_006a02c0 at 006a02c0

void FUN_006a02c0(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  int local_c;
  
  iVar2 = *(int *)(param_1 + 0x1cc);
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar4 = *(int *)(param_1 + 0x148);
  uVar5 = *(uint *)(param_1 + 0x70);
  iVar6 = *(int *)(iVar2 + 8);
  iVar7 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(iVar2 + 0x14);
  uVar15 = uVar5 & 0xfffffff8;
  if (-1 < param_5 + -1) {
    param_3 = param_3 << 2;
    local_c = param_5;
    do {
      iVar8 = *(int *)(param_3 + *param_2);
      iVar9 = *(int *)(param_3 + param_2[2]);
      iVar10 = *(int *)(param_3 + param_2[1]);
      iVar11 = *param_4;
      param_3 = param_3 + 4;
      param_4 = param_4 + 1;
      if (uVar15 != 0) {
        FUN_006acda0(uVar15,iVar8,iVar10,iVar9,iVar11);
      }
      puVar14 = (undefined1 *)(iVar11 + uVar15 * 3);
      if (uVar15 < uVar5) {
        pbVar12 = (byte *)(iVar10 + uVar15);
        param_1 = uVar5 - uVar15;
        do {
          bVar1 = pbVar12[iVar9 - iVar10];
          uVar13 = (uint)pbVar12[iVar8 - iVar10];
          *puVar14 = *(undefined1 *)(*(int *)(iVar6 + (uint)bVar1 * 4) + uVar13 + iVar4);
          puVar14[1] = *(undefined1 *)
                        ((*(int *)(iVar2 + (uint)*pbVar12 * 4) + *(int *)(iVar7 + (uint)bVar1 * 4)
                         >> 0x10) + uVar13 + iVar4);
          puVar14[2] = *(undefined1 *)(*(int *)(iVar3 + (uint)*pbVar12 * 4) + uVar13 + iVar4);
          puVar14 = puVar14 + 3;
          pbVar12 = pbVar12 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

