// FUN_0069c220 at 0069c220

void FUN_0069c220(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar3 = param_1;
  puVar4 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x50);
  param_1[0x6b] = (int)puVar4;
  *puVar4 = FUN_0069c1b0;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 4;
    (*(code *)*puVar1)(param_1);
  }
  if (*(int *)(param_1[0x72] + 8) == 0) {
    param_1 = (int *)param_1[0x50];
  }
  else {
    if (param_1[0x50] < 2) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x2f;
      (*(code *)*puVar1)(param_1);
    }
    FUN_0069bc80();
    param_1 = (int *)(param_1[0x50] + 2);
  }
  param_2 = 0;
  if (0 < piVar3[9]) {
    piVar6 = (int *)(piVar3[0x37] + 0x24);
    puVar4 = puVar4 + 2;
    do {
      uVar5 = (**(code **)(piVar3[1] + 8))
                        (piVar3,1,piVar6[-2] * *piVar6,
                         ((piVar6[-6] * *piVar6) / piVar3[0x50]) * (int)param_1);
      iVar2 = piVar3[9];
      *puVar4 = uVar5;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
      piVar6 = piVar6 + 0x15;
    } while (param_2 < iVar2);
  }
  return;
}

