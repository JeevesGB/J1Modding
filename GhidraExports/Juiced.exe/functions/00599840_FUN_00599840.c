// FUN_00599840 at 00599840

void FUN_00599840(int *param_1,int param_2,undefined4 param_3,uint param_4,char param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = param_1;
  param_1 = (int *)((param_1[1] - *param_1) / 0x50);
  piVar3 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  iVar4 = *piVar3 + (int)param_1;
  if (iVar4 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar4 * 0x50);
  }
  iVar7 = param_2;
  iVar5 = (int)param_1;
  for (iVar6 = *piVar2; iVar6 != iVar7; iVar6 = iVar6 + 0x50) {
    if (iVar5 != 0) {
      FUN_00599c10(iVar6);
    }
    iVar5 = iVar5 + 0x50;
  }
  uVar1 = param_4;
  if (param_4 == 1) {
    if (iVar5 != 0) {
      FUN_00599c10(param_3);
    }
    iVar5 = iVar5 + 0x50;
  }
  else {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      if (iVar5 != 0) {
        FUN_00599c10(param_3);
      }
      iVar5 = iVar5 + 0x50;
    }
  }
  if ((param_5 == '\0') && (iVar6 = piVar2[1], param_2 != iVar6)) {
    iVar7 = param_2 - iVar5;
    do {
      if (iVar5 != 0) {
        FUN_00599c10(iVar7 + iVar5);
      }
      iVar5 = iVar5 + 0x50;
    } while (iVar7 + iVar5 != iVar6);
  }
  if (*piVar2 != 0) {
    FUN_0059ade0();
  }
  piVar2[1] = iVar5;
  *piVar2 = (int)param_1;
  piVar2[3] = iVar4 * 0x50 + (int)param_1;
  return;
}

