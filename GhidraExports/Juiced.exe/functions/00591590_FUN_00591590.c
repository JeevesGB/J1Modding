// FUN_00591590 at 00591590

undefined4 __fastcall FUN_00591590(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      if (piVar1[0xe7] != 0) {
        return 1;
      }
      iVar2 = (**(code **)(*piVar1 + 0x2c))();
      if (iVar2 != 0) {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2));
  }
  return 0;
}

