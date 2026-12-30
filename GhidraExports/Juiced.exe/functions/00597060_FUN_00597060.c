// FUN_00597060 at 00597060

int FUN_00597060(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_stack_0000004c;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar2 = in_EAX + param_2 * 8;
  iVar3 = 0;
  if (*(int *)(param_1 + 0x10 + iVar2 * 4) != 0) {
    piVar1 = *(int **)(param_1 + 0x10 + iVar2 * 4);
    puVar4 = local_38;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_38[1] = param_3;
    local_38[3] = param_5;
    local_24 = param_7;
    local_38[2] = param_4;
    local_28 = param_6;
    local_20 = param_8;
    local_38[0] = 0x38;
    iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,local_38,0x140);
    if (iVar3 < 0) {
      FUN_00596b10("ERROR: Failed to update condition force on channel %d\n",in_stack_0000004c);
    }
  }
  return iVar3;
}

