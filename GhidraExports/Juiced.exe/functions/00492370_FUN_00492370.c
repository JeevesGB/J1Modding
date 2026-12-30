// FUN_00492370 at 00492370

void FUN_00492370(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = (int *)(param_1 + 0x70);
  local_8 = 4;
  do {
    if (*(int *)(param_1 + 0x90) != 0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0xc))(0,0x3f800000);
      (**(code **)(**(int **)(param_1 + 0x90) + 0x10))();
    }
    if (*piVar3 != 0) {
      (**(code **)(*(int *)*piVar3 + 0xc))(0,0x3f800000);
      (**(code **)(*(int *)*piVar3 + 0x10))();
    }
    iVar1 = *(int *)(param_1 + 0xe8);
    if (iVar1 != 0) {
      iVar2 = FUN_0050c250(*(undefined4 *)(iVar1 + 0x70),0,0);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x8c) = 1;
      }
      (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(0,0x3f800000);
      iVar1 = *(int *)(param_1 + 0xe8);
      uVar4 = 0;
      if (*(int *)(iVar1 + 0x88) != 0) {
        do {
          FUN_0050bec0();
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar1 + 0x88));
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

