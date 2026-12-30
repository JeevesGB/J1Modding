// FUN_005a47b0 at 005a47b0

void FUN_005a47b0(uint param_1,undefined4 param_2,uint param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EDI;
  
  uVar1 = param_3;
  iVar2 = param_1;
  param_1 = (unaff_EDI[1] - *unaff_EDI) / 0x18;
  piVar3 = (int *)&param_3;
  if (param_3 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  param_1 = *piVar3 + param_1;
  if (param_1 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = FUN_004eea60(param_1 * 0x18);
  }
  iVar2 = FUN_005a4b80(iVar2);
  if (uVar1 == 1) {
    if (iVar2 != 0) {
      FUN_005a4d20();
    }
    iVar2 = iVar2 + 0x18;
  }
  else {
    iVar2 = FUN_005a4c50(uVar1,param_2);
  }
  if (param_4 == '\0') {
    iVar2 = FUN_005a4b80(unaff_EDI[1]);
  }
  piVar3 = (int *)unaff_EDI[1];
  for (piVar4 = (int *)*unaff_EDI; piVar4 != piVar3; piVar4 = piVar4 + 6) {
    if (*piVar4 != 0) {
      FUN_0059ade0();
    }
  }
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
  }
  unaff_EDI[1] = iVar2;
  *unaff_EDI = param_3;
  unaff_EDI[3] = param_3 + param_1 * 0x18;
  return;
}

