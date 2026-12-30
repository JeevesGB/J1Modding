// FUN_006a0400 at 006a0400

void FUN_006a0400(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x70);
  if (-1 < param_5 + -1) {
    param_1 = param_3 << 2;
    do {
      iVar6 = 0;
      if (0 < iVar1) {
        iVar3 = *param_4;
        do {
          puVar4 = *(undefined1 **)(param_1 + *(int *)(param_2 + iVar6 * 4));
          puVar5 = (undefined1 *)(iVar3 + iVar6);
          for (iVar7 = iVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + iVar1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar1);
      }
      param_1 = param_1 + 4;
      param_4 = param_4 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

