// FUN_0063c38c at 0063c38c

undefined4 FUN_0063c38c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_3 == (undefined4 *)0x0) {
    local_8 = 0x8876086c;
  }
  else {
    puVar3 = (undefined4 *)FUN_0063a839(param_2,1,0);
    if (((puVar3 == (undefined4 *)0x0) ||
        (((piVar1 = (int *)puVar3[1], piVar1[4] != 0 && (puVar3[2] == -1)) || (piVar1[1] != 4)))) ||
       (*piVar1 != 4)) {
      local_8 = 0x8876086c;
    }
    else {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + puVar3[5] * 4) + 0x40);
      iVar4 = *(int *)*puVar3;
      if (iVar2 != 0) {
        iVar4 = *(int *)(*(int *)(iVar2 + 8) + iVar4 * 4);
      }
      iVar2 = *(int *)(param_1 + 0x18) + iVar4 * 0x18;
      if (*(int *)(iVar2 + 4) == 0) {
        *param_3 = 0;
      }
      else {
        piVar1 = *(int **)(iVar2 + 4);
        uVar5 = (**(code **)(*piVar1 + 0xc))(piVar1);
        *param_3 = uVar5;
      }
    }
  }
  return local_8;
}

