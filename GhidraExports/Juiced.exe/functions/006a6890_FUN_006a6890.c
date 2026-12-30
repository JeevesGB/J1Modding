// FUN_006a6890 at 006a6890

void FUN_006a6890(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  uVar2 = *(uint *)(param_1 + 0x1c);
  if (-1 < param_5 + -1) {
    param_1 = param_4 * 4;
    do {
      iVar7 = 0;
      if (0 < iVar1) {
        iVar3 = *param_2;
        do {
          iVar4 = *(int *)(param_1 + *(int *)(param_3 + iVar7 * 4));
          uVar5 = 0;
          if (uVar2 != 0) {
            puVar6 = (undefined1 *)(iVar3 + iVar7);
            do {
              *(undefined1 *)(uVar5 + iVar4) = *puVar6;
              puVar6 = puVar6 + iVar1;
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar2);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 4;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

