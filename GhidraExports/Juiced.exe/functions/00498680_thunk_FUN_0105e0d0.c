// thunk_FUN_0105e0d0 at 00498680

void thunk_FUN_0105e0d0(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
                       char param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  
  uVar6 = param_4;
  piVar1 = param_1;
  param_1 = (int *)((param_1[1] - *param_1) / 100);
  piVar3 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  iVar9 = *piVar3 + (int)param_1;
  param_4 = iVar9;
  if (iVar9 == 0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar9 * 100);
  }
  puVar2 = param_1;
  for (puVar7 = (undefined4 *)*piVar1; puVar7 != param_2; puVar7 = puVar7 + 0x19) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar8 = puVar7;
      puVar10 = puVar2;
      for (iVar4 = 0x19; iVar9 = param_4, iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
    }
    puVar2 = puVar2 + 0x19;
  }
  if (uVar6 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar7 = param_3;
      puVar8 = puVar2;
      for (iVar4 = 0x19; iVar9 = param_4, iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    puVar2 = puVar2 + 0x19;
  }
  else {
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar7 = param_3;
        puVar8 = puVar2;
        for (iVar4 = 0x19; iVar9 = param_4, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      puVar2 = puVar2 + 0x19;
    }
  }
  if ((param_5 == '\0') && (puVar7 = (undefined4 *)piVar1[1], param_2 != puVar7)) {
    iVar4 = (int)param_2 - (int)puVar2;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)((int)puVar2 + iVar4);
        puVar10 = puVar2;
        for (iVar5 = 0x19; iVar9 = param_4, iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
      }
      puVar2 = puVar2 + 0x19;
    } while ((undefined4 *)((int)puVar2 + iVar4) != puVar7);
  }
  if (*piVar1 != 0) {
    FUN_0059ade0();
  }
  piVar1[1] = (int)puVar2;
  *piVar1 = (int)param_1;
  piVar1[3] = (int)(param_1 + iVar9 * 0x19);
  return;
}

