// FUN_0059b650 at 0059b650

void FUN_0059b650(int *param_1,int param_2,undefined4 param_3,uint param_4,char param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = param_1;
  param_1 = (int *)(param_1[1] - *param_1 >> 3);
  piVar3 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  iVar4 = *piVar3 + (int)param_1;
  if (iVar4 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar4 * 8);
  }
  iVar7 = param_2;
  iVar5 = (int)param_1;
  for (iVar6 = *piVar2; iVar6 != iVar7; iVar6 = iVar6 + 8) {
    if (iVar5 != 0) {
      FUN_0059b7a0(iVar5);
    }
    iVar5 = iVar5 + 8;
  }
  uVar1 = param_4;
  if (param_4 == 1) {
    if (iVar5 != 0) {
      FUN_0059b7a0(iVar5);
    }
    iVar5 = iVar5 + 8;
  }
  else {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      if (iVar5 != 0) {
        FUN_0059b7a0(iVar5);
      }
      iVar5 = iVar5 + 8;
    }
  }
  if ((param_5 == '\0') && (iVar6 = piVar2[1], param_2 != iVar6)) {
    iVar7 = param_2 - iVar5;
    do {
      if (iVar5 != 0) {
        FUN_0059b7a0(iVar5);
      }
      iVar5 = iVar5 + 8;
    } while (iVar7 + iVar5 != iVar6);
  }
  FUN_0059b610();
  *piVar2 = (int)param_1;
  piVar2[1] = iVar5;
  piVar2[3] = (int)param_1 + iVar4 * 8;
  return;
}

