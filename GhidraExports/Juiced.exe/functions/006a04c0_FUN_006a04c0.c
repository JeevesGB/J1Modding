// FUN_006a04c0 at 006a04c0

void FUN_006a04c0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int *piVar6;
  
  uVar2 = *(uint *)(param_1 + 0x70);
  if (-1 < param_5 + -1) {
    piVar6 = (int *)(*param_2 + param_3 * 4);
    param_1 = param_5;
    do {
      iVar3 = *piVar6;
      puVar4 = (undefined1 *)*param_4;
      param_4 = param_4 + 1;
      piVar6 = piVar6 + 1;
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          uVar1 = *(undefined1 *)(uVar5 + iVar3);
          puVar4[2] = uVar1;
          puVar4[1] = uVar1;
          *puVar4 = uVar1;
          puVar4 = puVar4 + 3;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

