// FUN_0055f810 at 0055f810

void FUN_0055f810(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,char param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  uVar4 = param_4;
  piVar1 = param_1;
  param_1 = (int *)((param_1[1] - *param_1) / 0x48);
  piVar3 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  iVar8 = *piVar3 + (int)param_1;
  param_4 = iVar8;
  if (iVar8 == 0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar8 * 0x48);
  }
  puVar2 = param_1;
  for (puVar6 = (undefined4 *)*piVar1; puVar6 != param_2; puVar6 = puVar6 + 0x12) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar7 = puVar6;
      puVar9 = puVar2;
      for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    puVar2 = puVar2 + 0x12;
    iVar8 = param_4;
  }
  if (uVar4 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar6 = param_3;
      puVar7 = puVar2;
      for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    puVar2 = puVar2 + 0x12;
    iVar8 = param_4;
  }
  else {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar6 = param_3;
        puVar7 = puVar2;
        for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      puVar2 = puVar2 + 0x12;
      iVar8 = param_4;
    }
  }
  if ((param_5 == '\0') && (puVar6 = (undefined4 *)piVar1[1], param_2 != puVar6)) {
    iVar5 = (int)param_2 - (int)puVar2;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(iVar5 + (int)puVar2);
        puVar9 = puVar2;
        for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      puVar2 = puVar2 + 0x12;
      iVar8 = param_4;
    } while ((undefined4 *)(iVar5 + (int)puVar2) != puVar6);
  }
  if (*piVar1 != 0) {
    FUN_0059ade0();
  }
  *piVar1 = (int)param_1;
  piVar1[1] = (int)puVar2;
  piVar1[3] = (int)(param_1 + iVar8 * 0x12);
  return;
}

