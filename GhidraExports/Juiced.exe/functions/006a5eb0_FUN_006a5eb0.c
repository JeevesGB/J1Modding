// FUN_006a5eb0 at 006a5eb0

void FUN_006a5eb0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int local_18;
  byte *local_c;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  FUN_006a56f0(param_3 + -1,*(int *)(param_1 + 0xf4) + 2,*(undefined4 *)(param_1 + 0x1c));
  iVar2 = *(int *)(param_2 + 0xc);
  iVar9 = (0x80 - *(int *)(param_1 + 0xc0)) * 0x200;
  iVar6 = *(int *)(param_1 + 0xc0) * 0x40;
  local_18 = 0;
  if (0 < iVar2) {
    do {
      puVar3 = *(undefined1 **)(param_4 + local_18 * 4);
      pbVar4 = (byte *)*param_3;
      pbVar5 = (byte *)param_3[1];
      uVar12 = (uint)*pbVar4;
      iVar10 = (uint)*(byte *)param_3[-1] + *pbVar5 + uVar12;
      pbVar13 = (byte *)param_3[-1] + 1;
      iVar7 = (uint)*pbVar13 + (uint)pbVar5[1] + (uint)pbVar4[1];
      *puVar3 = (char)(((iVar10 * 2 - uVar12) + iVar7) * iVar6 + 0x8000 + uVar12 * iVar9 >> 0x10);
      iVar11 = iVar1 * 8 + -2;
      while( true ) {
        puVar3 = puVar3 + 1;
        pbVar4 = pbVar4 + 1;
        if (iVar11 == 0) break;
        local_c = pbVar5 + 1;
        pbVar13 = pbVar13 + 1;
        iVar8 = (uint)*pbVar13 + (uint)pbVar5[2] + (uint)pbVar4[1];
        *puVar3 = (char)(((iVar10 - (uint)*pbVar4) + iVar8 + iVar7) * iVar6 + 0x8000 +
                         (uint)*pbVar4 * iVar9 >> 0x10);
        iVar11 = iVar11 + -1;
        pbVar5 = local_c;
        iVar10 = iVar7;
        iVar7 = iVar8;
      }
      *puVar3 = (char)(((iVar7 * 2 - (uint)*pbVar4) + iVar10) * iVar6 + 0x8000 +
                       (uint)*pbVar4 * iVar9 >> 0x10);
      local_18 = local_18 + 1;
      param_3 = param_3 + 1;
    } while (local_18 < iVar2);
  }
  return;
}

