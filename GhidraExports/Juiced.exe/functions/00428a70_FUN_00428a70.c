// FUN_00428a70 at 00428a70

void __fastcall FUN_00428a70(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xd0c) + *(int *)(param_1 + 0x14) * 0x1efc);
  uVar2 = 0x1efc;
  do {
    piVar3 = (int *)(*(int *)(param_1 + 0xd0c) + uVar2);
    if (*piVar3 == 0) {
      *piVar3 = 999;
    }
    uVar2 = uVar2 + 0x1efc;
  } while (uVar2 < 0x5cf40);
  _qsort(*(void **)(param_1 + 0xd0c),0x30,0x1efc,(_PtFuncCompare *)&LAB_00575b20);
  iVar4 = 0;
  uVar2 = 0;
  do {
    iVar4 = iVar4 + 1;
    *(int *)(uVar2 + 4 + *(int *)(param_1 + 0xd0c)) = iVar4;
    uVar2 = uVar2 + 0x1efc;
  } while (uVar2 < 0x5cf40);
  if (iVar1 != *(int *)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = 0x2f;
    return;
  }
  *(int *)(param_1 + 0x14) = iVar1;
  return;
}

