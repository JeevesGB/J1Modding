// FUN_0069f6c0 at 0069f6c0

void __fastcall FUN_0069f6c0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int *in_EAX;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int local_14;
  
  iVar1 = *in_EAX;
  iVar2 = *(int *)(param_2 + 0x13c);
  iVar6 = 0;
  if (0 < iVar2) {
    iVar3 = *(int *)(param_3 + 0x28);
    do {
      pbVar4 = (byte *)*param_4;
      local_14 = 0;
      do {
        if (local_14 == 0) {
          pbVar10 = (byte *)param_4[-1];
        }
        else {
          pbVar10 = (byte *)param_4[1];
        }
        puVar5 = *(undefined1 **)(iVar1 + iVar6 * 4);
        iVar6 = iVar6 + 1;
        iVar11 = (uint)*pbVar4 * 3 + (uint)*pbVar10;
        iVar7 = (uint)pbVar4[1] * 3 + (uint)pbVar10[1];
        *puVar5 = (char)(iVar11 * 4 + 8 >> 4);
        pbVar10 = pbVar10 + 2;
        pbVar9 = pbVar4 + 2;
        puVar5[1] = (char)(iVar11 * 3 + 7 + iVar7 >> 4);
        for (iVar12 = iVar3 + -2; puVar5 = puVar5 + 2, iVar12 != 0; iVar12 = iVar12 + -1) {
          iVar8 = (uint)*pbVar9 * 3 + (uint)*pbVar10;
          *puVar5 = (char)(iVar7 * 3 + 8 + iVar11 >> 4);
          pbVar10 = pbVar10 + 1;
          pbVar9 = pbVar9 + 1;
          puVar5[1] = (char)(iVar7 * 3 + 7 + iVar8 >> 4);
          iVar11 = iVar7;
          iVar7 = iVar8;
        }
        *puVar5 = (char)(iVar7 * 3 + 8 + iVar11 >> 4);
        puVar5[1] = (char)(iVar7 * 4 + 7 >> 4);
        local_14 = local_14 + 1;
      } while (local_14 < 2);
      param_4 = param_4 + 1;
    } while (iVar6 < iVar2);
  }
  return;
}

