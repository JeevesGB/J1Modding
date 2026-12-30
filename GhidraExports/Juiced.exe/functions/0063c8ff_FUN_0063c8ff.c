// FUN_0063c8ff at 0063c8ff

undefined4 FUN_0063c8ff(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_3 == (int *)0x0) {
    local_8 = 0x8876086c;
  }
  else {
    iVar3 = FUN_0063a839(param_2,1,0);
    if (((iVar3 == 0) ||
        (((piVar1 = *(int **)(iVar3 + 4), piVar1[4] != 0 && (*(int *)(iVar3 + 8) == -1)) ||
         (piVar1[1] != 4)))) || (*piVar1 != 0x10)) {
      local_8 = 0x8876086c;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar3 + 0x14) * 4);
      if (*(int *)(iVar2 + 0x40) == 0) {
        iVar3 = *(int *)(*(int *)(iVar2 + 0x30) + *(int *)(iVar3 + 0x1c) + *(int *)(param_1 + 0x20))
        ;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar3 + 0x14) * 4);
        iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x40) + 8) +
                        *(int *)(*(int *)(iVar2 + 0x30) + *(int *)(iVar3 + 0x1c) +
                                *(int *)(*(int *)(param_1 + 0x38) + 0x10)) * 4);
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 4 + iVar3 * 0x18);
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
  }
  return local_8;
}

