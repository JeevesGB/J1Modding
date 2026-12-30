// FUN_004b17b0 at 004b17b0

void __thiscall FUN_004b17b0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x1c) =
       *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + param_2 * 4) + 0x334);
  if (**(int **)(*(int *)(iVar4 + 0x80) + 4) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0x44fa0000;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  fVar2 = *(float *)(param_1 + 0x1c) * 0.2;
  param_2 = 0;
  fVar1 = *(float *)(param_1 + 0x1c);
  puVar5 = (undefined4 *)(param_1 + 0x24);
  do {
    fVar3 = (float)param_2;
    param_2 = param_2 + 1;
    puVar5[-1] = (int)ROUND(fVar3 * fVar2 + (fVar1 - fVar2 * 3.0));
    *puVar5 = *(undefined4 *)(&DAT_007179ec + param_2 * 4);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    puVar5 = puVar5 + 2;
  } while (param_2 < 7);
  *(int *)(param_1 + 0x20) = (*(int *)(param_1 + 0x20) / 100) * 100;
  *(int *)(param_1 + 0x28) = (*(int *)(param_1 + 0x28) / 100) * 100;
  *(int *)(param_1 + 0x30) = (*(int *)(param_1 + 0x30) / 100) * 100;
  *(int *)(param_1 + 0x38) = (*(int *)(param_1 + 0x38) / 100) * 100;
  *(int *)(param_1 + 0x40) = (*(int *)(param_1 + 0x40) / 100) * 100;
  *(int *)(param_1 + 0x48) = (*(int *)(param_1 + 0x48) / 100) * 100;
  *(int *)(param_1 + 0x50) = (*(int *)(param_1 + 0x50) / 100) * 100;
  return;
}

