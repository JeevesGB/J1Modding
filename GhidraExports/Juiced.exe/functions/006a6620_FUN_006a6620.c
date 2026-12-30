// FUN_006a6620 at 006a6620

void FUN_006a6620(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(*(int *)(param_1 + 0x168) + 8);
  uVar6 = *(uint *)(param_1 + 0x1c);
  if (-1 < param_5 + -1) {
    piVar10 = (int *)(*param_3 + param_4 * 4);
    param_1 = param_5;
    do {
      pbVar8 = (byte *)*param_2;
      param_2 = param_2 + 1;
      iVar7 = *piVar10;
      piVar10 = piVar10 + 1;
      uVar9 = 0;
      if (uVar6 != 0) {
        do {
          bVar3 = *pbVar8;
          pbVar1 = pbVar8 + 1;
          pbVar2 = pbVar8 + 2;
          pbVar8 = pbVar8 + iVar4;
          *(char *)(uVar9 + iVar7) =
               (char)((uint)(*(int *)(iVar5 + 0x800 + (uint)bVar3 * 4) +
                             *(int *)(iVar5 + 0x400 + (uint)*pbVar1 * 4) +
                            *(int *)(iVar5 + (uint)*pbVar2 * 4)) >> 0x10);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar6);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

