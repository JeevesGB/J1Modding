// thunk_FUN_01064030 at 004ee380

int thunk_FUN_01064030(int *param_1,int param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = param_1;
  param_1 = (int *)(param_1[1] - *param_1 >> 4);
  piVar3 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  iVar4 = *piVar3 + (int)param_1;
  if (iVar4 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar4 * 0x10);
  }
  iVar7 = param_2;
  iVar5 = (int)param_1;
  for (iVar6 = *piVar2; iVar6 != iVar7; iVar6 = iVar6 + 0x10) {
    if (iVar5 != 0) {
      FUN_005646c0();
    }
    iVar5 = iVar5 + 0x10;
  }
  uVar1 = param_4;
  if (param_4 == 1) {
    if (iVar5 != 0) {
      LOCK();
      UNLOCK();
      return param_3;
    }
    iVar5 = 0x10;
  }
  else {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      if (iVar5 != 0) {
        FUN_005646c0();
      }
      iVar5 = iVar5 + 0x10;
    }
  }
  if ((param_5 == '\0') && (iVar6 = piVar2[1], param_2 != iVar6)) {
    iVar7 = param_2 - iVar5;
    do {
      if (iVar5 != 0) {
        FUN_005646c0();
      }
      iVar5 = iVar5 + 0x10;
    } while (iVar5 + iVar7 != iVar6);
  }
  FUN_0055da60();
  piVar2[1] = iVar5;
  iVar4 = iVar4 * 0x10 + (int)param_1;
  *piVar2 = (int)param_1;
  piVar2[3] = iVar4;
  return iVar4;
}

