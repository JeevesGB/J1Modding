// FUN_006a6580 at 006a6580

void FUN_006a6580(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  
  uVar4 = *(uint *)(param_1 + 0x1c);
  iVar5 = *(int *)(*(int *)(param_1 + 0x168) + 8);
  if (-1 < param_5 + -1) {
    piVar9 = (int *)(*param_3 + param_4 * 4);
    param_1 = param_5;
    do {
      pbVar7 = (byte *)*param_2;
      param_2 = param_2 + 1;
      iVar6 = *piVar9;
      piVar9 = piVar9 + 1;
      uVar8 = 0;
      if (uVar4 != 0) {
        do {
          pbVar1 = pbVar7 + 2;
          pbVar2 = pbVar7 + 1;
          bVar3 = *pbVar7;
          pbVar7 = pbVar7 + 3;
          *(char *)(uVar8 + iVar6) =
               (char)((uint)(*(int *)(iVar5 + 0x800 + (uint)*pbVar1 * 4) +
                             *(int *)(iVar5 + 0x400 + (uint)*pbVar2 * 4) +
                            *(int *)(iVar5 + (uint)bVar3 * 4)) >> 0x10);
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar4);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

