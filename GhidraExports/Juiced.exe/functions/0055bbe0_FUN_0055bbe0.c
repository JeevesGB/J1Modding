// FUN_0055bbe0 at 0055bbe0

undefined4 __thiscall FUN_0055bbe0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_2 == -1) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0055b6d0(param_2);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = 0;
    if (puVar1[2] != 0) {
      puVar3 = puVar1 + 3;
      do {
        (**(code **)(**(int **)(param_1 + 8) + 0x30))(*puVar3);
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 5;
      } while (uVar4 < (uint)puVar1[2]);
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(*puVar1);
    puVar3 = (undefined4 *)(param_1 + 0x4c + *(int *)(param_1 + 0xa4) * 0x5c);
    for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar1 = puVar1 + 1;
    }
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
    return 1;
  }
  return 0;
}

