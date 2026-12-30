// FUN_0059edb0 at 0059edb0

void FUN_0059edb0(int *param_1,undefined4 param_2,int param_3,uint param_4,char param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = param_4;
  piVar1 = param_1;
  param_1 = (int *)((param_1[1] - *param_1) / 0x24);
  piVar4 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar4 = (int *)&param_1;
  }
  iVar5 = *piVar4 + (int)param_1;
  param_1 = (int *)iVar5;
  if (iVar5 == 0) {
    param_4 = 0;
  }
  else {
    param_4 = FUN_004eea60(iVar5 * 0x24);
  }
  iVar3 = FUN_0059ef00(*piVar1,param_2);
  if (uVar2 == 1) {
    if (iVar3 != 0) {
      FUN_0059ecc0();
      iVar5 = (int)param_1;
    }
    iVar3 = iVar3 + 0x24;
  }
  else {
    iVar3 = FUN_0059f5c0(uVar2);
  }
  if (param_5 == '\0') {
    iVar3 = FUN_0059ef00(param_2,piVar1[1]);
  }
  FUN_0059f9d0(piVar1[1]);
  if (*piVar1 != 0) {
    FUN_0059ade0();
  }
  piVar1[1] = iVar3;
  *piVar1 = param_3;
  piVar1[3] = param_3 + iVar5 * 0x24;
  return;
}

