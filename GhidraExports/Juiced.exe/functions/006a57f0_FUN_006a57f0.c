// FUN_006a57f0 at 006a57f0

void FUN_006a57f0(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_18;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar4 = *(int *)((int)param_1 + 0xf0) / *(int *)(param_2 + 8);
  iVar5 = *(int *)((int)param_1 + 0xf4) / *(int *)(param_2 + 0xc);
  FUN_006a56f0(param_3,*(int *)((int)param_1 + 0xf4),*(undefined4 *)((int)param_1 + 0x1c));
  iVar2 = *(int *)(param_2 + 0xc);
  local_18 = 0;
  if (0 < iVar2) {
    param_1 = param_3;
    do {
      param_2 = 0;
      puVar3 = *(undefined1 **)(param_4 + local_18 * 4);
      for (iVar7 = iVar1 << 3; iVar7 != 0; iVar7 = iVar7 + -1) {
        iVar10 = 0;
        piVar9 = param_1;
        param_3 = (int *)iVar5;
        if (0 < iVar5) {
          do {
            pbVar6 = (byte *)(*piVar9 + param_2);
            iVar8 = iVar4;
            if (0 < iVar4) {
              do {
                iVar10 = iVar10 + (uint)*pbVar6;
                pbVar6 = pbVar6 + 1;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            param_3 = (int *)((int)param_3 + -1);
            piVar9 = piVar9 + 1;
          } while (param_3 != (int *)0x0);
        }
        *puVar3 = (char)(((iVar5 * iVar4) / 2 + iVar10) / (iVar5 * iVar4));
        param_2 = param_2 + iVar4;
        puVar3 = puVar3 + 1;
      }
      param_1 = param_1 + iVar5;
      local_18 = local_18 + 1;
    } while (local_18 < iVar2);
  }
  return;
}

