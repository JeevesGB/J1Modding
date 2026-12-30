// FUN_004fdb30 at 004fdb30

void FUN_004fdb30(void)

{
  int *unaff_EBX;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 4;
  piVar1 = unaff_EBX;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = unaff_EBX[6];
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x24) != 0) {
      FUN_0059ade0();
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      FUN_0059ade0();
    }
    if (*(int *)(iVar3 + 4) != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  FUN_004ffaf0();
  if (unaff_EBX[0xb] != 0) {
    FUN_0059ade0();
  }
  piVar1 = (int *)unaff_EBX[8];
  for (piVar2 = (int *)unaff_EBX[7]; piVar2 != piVar1; piVar2 = piVar2 + 0x10) {
    if (piVar2[4] != 0) {
      FUN_0059ade0();
    }
    if (*piVar2 != 0) {
      FUN_0059ade0();
    }
  }
  if (unaff_EBX[7] == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

