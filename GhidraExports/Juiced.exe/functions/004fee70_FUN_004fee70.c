// FUN_004fee70 at 004fee70

void FUN_004fee70(uint param_1,undefined4 param_2,uint param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_EDI;
  
  uVar2 = param_3;
  iVar1 = param_1;
  param_1 = (unaff_EDI[1] - *unaff_EDI) / 0x14;
  piVar4 = (int *)&param_3;
  if (param_3 <= param_1) {
    piVar4 = (int *)&param_1;
  }
  param_1 = *piVar4 + param_1;
  if (param_1 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = FUN_004eea60(param_1 * 0x14);
  }
  iVar3 = FUN_004ff290(*unaff_EDI,iVar1);
  if (uVar2 == 1) {
    FUN_004ff210();
    iVar3 = iVar3 + 0x14;
  }
  else {
    iVar3 = FUN_004ff350(uVar2,param_2);
  }
  if (param_4 == '\0') {
    iVar3 = FUN_004ff290(iVar1,unaff_EDI[1]);
  }
  piVar4 = (int *)unaff_EDI[1];
  for (piVar5 = (int *)*unaff_EDI; piVar5 != piVar4; piVar5 = piVar5 + 5) {
    if (*piVar5 != 0) {
      FUN_0059ade0();
    }
  }
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
  }
  unaff_EDI[1] = iVar3;
  *unaff_EDI = param_3;
  unaff_EDI[3] = param_3 + param_1 * 0x14;
  return;
}

