// FUN_00675ab0 at 00675ab0

void FUN_00675ab0(int *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00674b10(0xd8);
  iVar4 = 0;
  piVar3 = param_1 + 0x12;
  do {
    if (*piVar3 != 0) {
      FUN_00674b70(iVar4);
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 4);
  if (param_1[0x2d] == 0) {
    iVar4 = 0;
    piVar3 = param_1 + 0x1a;
    do {
      if (piVar3[-4] != 0) {
        FUN_00674d40(iVar4);
      }
      if (*piVar3 != 0) {
        FUN_00674d40(iVar4);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < 4);
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar2 = 0xff;
  *puVar1 = puVar2 + 1;
  piVar3 = puVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar4 = (*(code *)puVar1[3])(param_1);
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x18;
      (*(code *)*puVar1)(param_1);
    }
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar2 = 0xd9;
  *puVar1 = puVar2 + 1;
  piVar3 = puVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar4 = (*(code *)puVar1[3])(param_1);
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x18;
      (*(code *)*puVar1)(param_1);
    }
  }
  return;
}

