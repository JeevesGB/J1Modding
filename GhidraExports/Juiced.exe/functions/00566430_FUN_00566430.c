// FUN_00566430 at 00566430

void FUN_00566430(int *param_1,int param_2,undefined4 param_3,uint param_4,char param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = param_1;
  param_1 = (int *)((param_1[1] - *param_1) / 0x188);
  piVar5 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar5 = (int *)&param_1;
  }
  iVar6 = *piVar5 + (int)param_1;
  if (iVar6 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar6 * 0x188);
  }
  iVar8 = param_2;
  iVar4 = (int)param_1;
  for (iVar7 = *piVar2; iVar7 != iVar8; iVar7 = iVar7 + 0x188) {
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = FUN_00565070();
    }
    iVar4 = iVar3 + 0x188;
  }
  uVar1 = param_4;
  if (param_4 == 1) {
    iVar7 = 0;
    if (iVar4 != 0) {
      iVar7 = FUN_00565070();
    }
    iVar4 = iVar7 + 0x188;
  }
  else {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      iVar7 = 0;
      if (iVar4 != 0) {
        iVar7 = FUN_00565070();
      }
      iVar4 = iVar7 + 0x188;
    }
  }
  if ((param_5 == '\0') && (iVar7 = piVar2[1], param_2 != iVar7)) {
    iVar8 = param_2 - iVar4;
    do {
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = FUN_00565070();
      }
      iVar4 = iVar3 + 0x188;
    } while (iVar8 + iVar4 != iVar7);
  }
  if (*piVar2 != 0) {
    FUN_0059ade0();
  }
  *piVar2 = (int)param_1;
  piVar2[1] = iVar4;
  piVar2[3] = (int)param_1 + iVar6 * 0x188;
  return;
}

