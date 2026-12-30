// FUN_00548410 at 00548410

void FUN_00548410(int *param_1,int param_2,undefined4 param_3,uint param_4,char param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = param_1;
  param_1 = (int *)((param_1[1] - *param_1) / 0x58);
  piVar4 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar4 = (int *)&param_1;
  }
  iVar5 = *piVar4 + (int)param_1;
  if (iVar5 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar5 * 0x58);
  }
  iVar3 = param_2;
  iVar6 = (int)param_1;
  for (iVar7 = *piVar2; iVar7 != iVar3; iVar7 = iVar7 + 0x58) {
    if (iVar6 != 0) {
      FUN_005487a0();
    }
    iVar6 = iVar6 + 0x58;
  }
  uVar1 = param_4;
  if (param_4 == 1) {
    if (iVar6 != 0) {
      FUN_005487a0();
    }
    iVar6 = iVar6 + 0x58;
  }
  else {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      if (iVar6 != 0) {
        FUN_005487a0();
      }
      iVar6 = iVar6 + 0x58;
    }
  }
  if (param_5 == '\0') {
    iVar6 = FUN_00548770();
  }
  if (*piVar2 != 0) {
    FUN_0059ade0();
  }
  piVar2[1] = iVar6;
  *piVar2 = (int)param_1;
  piVar2[3] = (int)param_1 + iVar5 * 0x58;
  return;
}

