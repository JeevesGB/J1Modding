// FUN_0055d8b0 at 0055d8b0

void FUN_0055d8b0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 char param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar5 = (uint)param_4;
  puVar8 = param_2;
  piVar2 = (int *)&param_4;
  param_2 = (undefined4 *)(param_1[1] - *param_1 >> 6);
  if (param_4 <= param_2) {
    piVar2 = (int *)&param_2;
  }
  param_2 = (undefined4 *)(*piVar2 + (int)param_2);
  if (param_2 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)0x0;
  }
  else {
    param_4 = (undefined4 *)FUN_004eea60((int)param_2 * 0x40);
  }
  puVar1 = param_4;
  for (puVar7 = (undefined4 *)*param_1; puVar7 != puVar8; puVar7 = puVar7 + 0x10) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = puVar7;
      puVar9 = puVar1;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    puVar1 = puVar1 + 0x10;
  }
  if (uVar5 == 1) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar7 = param_3;
      puVar6 = puVar1;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    puVar1 = puVar1 + 0x10;
  }
  else {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar7 = param_3;
        puVar6 = puVar1;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar1 = puVar1 + 0x10;
    }
  }
  if ((param_5 == '\0') && (puVar7 = (undefined4 *)param_1[1], puVar8 != puVar7)) {
    iVar3 = (int)puVar8 - (int)puVar1;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)(iVar3 + (int)puVar1);
        puVar6 = puVar1;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar1 = puVar1 + 0x10;
    } while ((undefined4 *)(iVar3 + (int)puVar1) != puVar7);
  }
  if (*param_1 != 0) {
    FUN_0059ade0();
  }
  param_1[1] = (int)puVar1;
  *param_1 = (int)param_4;
  param_1[3] = (int)(param_4 + (int)param_2 * 0x10);
  return;
}

