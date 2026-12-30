// FUN_00488fd0 at 00488fd0

void __thiscall FUN_00488fd0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)((int)*(int **)(param_1 + 0xc) + *(int *)(**(int **)(param_1 + 0xc) + 4) + 4);
  *piVar1 = *piVar1 + 1;
  piVar1 = *(int **)(param_1 + 0xc);
  if (param_2 == 0) {
    piVar1[0x24] = 1;
    if (*(int *)(param_1 + 0x4c4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4c4) + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x4cc) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4cc) + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x4d0) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4d0) + 0xc) = 0;
    }
    if (*(int *)(param_1 + 100) != 0) {
      FUN_00491300(1);
    }
  }
  else {
    piVar1[0x24] = 0;
    if (*(int *)(param_1 + 0x4c4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4c4) + 0xc) = 1;
    }
    if (*(int *)(param_1 + 0x4cc) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4cc) + 0xc) = 1;
    }
    if (*(int *)(param_1 + 0x4d0) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4d0) + 0xc) = 1;
    }
  }
  iVar3 = *(int *)(*piVar1 + 4);
  piVar2 = (int *)(iVar3 + 4 + (int)piVar1);
  *piVar2 = *piVar2 + -1;
  uVar4 = *(uint *)(iVar3 + 4 + (int)piVar1);
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (*(code *)**(undefined4 **)(iVar3 + (int)piVar1))(0);
      return;
    }
    (*(code *)**(undefined4 **)(iVar3 + (int)piVar1))(1);
  }
  return;
}

