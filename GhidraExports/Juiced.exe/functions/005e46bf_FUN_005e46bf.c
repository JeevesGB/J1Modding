// FUN_005e46bf at 005e46bf

void FUN_005e46bf(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if ((uint)piVar1[1] < param_3) {
    FUN_006430f5(param_1,"read error");
  }
  puVar3 = (undefined4 *)*piVar1;
  for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  *piVar1 = *piVar1 + param_3;
  piVar1[1] = piVar1[1] - param_3;
  return;
}

