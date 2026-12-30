// FUN_0063c7aa at 0063c7aa

int FUN_0063c7aa(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = (int *)(param_1 + 0xc4);
  *(undefined4 *)(*piVar1 + 4) = 4;
  *(undefined4 *)*piVar1 = 0x10;
  *(undefined4 *)(*piVar1 + 0x10) = 0;
  puVar3 = (undefined4 *)FUN_0063a839(param_2,1,1);
  if (((puVar3 == (undefined4 *)0x0) ||
      (((piVar1 = (int *)puVar3[1], piVar1[4] != 0 && (puVar3[2] == -1)) || (piVar1[1] != 4)))) ||
     (*piVar1 != 0x10)) {
    iVar4 = -0x7789f794;
  }
  else if (*(int *)(param_1 + 0x3c) == 3) {
    iVar4 = FUN_006357ce(~(uint)puVar3,param_3);
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + puVar3[5] * 4);
    iVar2 = *(int *)(iVar4 + 0x40);
    if (iVar2 == 0) {
      iVar6 = puVar3[7];
      iVar5 = *(int *)(*(int *)(iVar4 + 0x30) + iVar6 + *(int *)(param_1 + 0x20));
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + puVar3[5] * 4);
      iVar6 = puVar3[7];
      iVar5 = *(int *)(*(int *)(*(int *)(iVar5 + 0x40) + 8) +
                      *(int *)(*(int *)(iVar5 + 0x30) + iVar6 +
                              *(int *)(*(int *)(param_1 + 0x38) + 0x10)) * 4);
    }
    if (param_3 == *(int *)(*(int *)(param_1 + 0x18) + 4 + iVar5 * 0x18)) {
      if (iVar2 == 0) {
        iVar4 = *(int *)(*(int *)(iVar4 + 0x30) + iVar6 + *(int *)(param_1 + 0x20));
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + puVar3[5] * 4);
        iVar4 = *(int *)(*(int *)(*(int *)(iVar4 + 0x40) + 8) +
                        *(int *)(*(int *)(iVar4 + 0x30) + iVar6 +
                                *(int *)(*(int *)(param_1 + 0x38) + 0x10)) * 4);
      }
      if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x14 + iVar4 * 0x18) & 2) != 0) {
        return 0;
      }
    }
    iVar4 = FUN_0062b777(param_3,*(undefined4 *)*puVar3,iVar2);
    if (-1 < iVar4) {
      iVar4 = FUN_0062f0b9(puVar3);
    }
  }
  return iVar4;
}

