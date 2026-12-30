// FUN_0069f2f0 at 0069f2f0

void FUN_0069f2f0(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  
  iVar2 = *param_4;
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x13c)) {
    param_4 = param_3;
    do {
      puVar4 = (undefined1 *)*param_4;
      puVar3 = *(undefined1 **)(iVar2 + iVar5 * 4);
      puVar6 = puVar3 + *(int *)(param_1 + 0x70);
      for (; puVar3 < puVar6; puVar3 = puVar3 + 2) {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
      }
      FUN_00674a60(iVar2,iVar5,iVar2,iVar5 + 1,1,*(undefined4 *)(param_1 + 0x70));
      param_4 = param_4 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar5 < *(int *)(param_1 + 0x13c));
  }
  return;
}

