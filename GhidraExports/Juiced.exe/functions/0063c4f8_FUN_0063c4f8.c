// FUN_0063c4f8 at 0063c4f8

undefined4 FUN_0063c4f8(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (param_3 == (int *)0x0) {
    uVar5 = 0x8876086c;
  }
  else {
    puVar3 = (undefined4 *)FUN_0063a839(param_2,1,0);
    if (((puVar3 == (undefined4 *)0x0) ||
        (((piVar1 = (int *)puVar3[1], piVar1[4] != 0 && (puVar3[2] == -1)) ||
         (iVar2 = *piVar1, piVar1[1] != 4)))) ||
       ((((iVar2 != 5 && (iVar2 != 6)) && (iVar2 != 7)) && ((iVar2 != 8 && (iVar2 != 9)))))) {
      uVar5 = 0x8876086c;
    }
    else {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + puVar3[5] * 4) + 0x40);
      iVar4 = *(int *)*puVar3;
      if (iVar2 != 0) {
        iVar4 = *(int *)(*(int *)(iVar2 + 8) + iVar4 * 4);
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 4 + iVar4 * 0x18);
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
  }
  return uVar5;
}

