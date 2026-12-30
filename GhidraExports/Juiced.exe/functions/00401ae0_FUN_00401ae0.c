// FUN_00401ae0 at 00401ae0

void FUN_00401ae0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  
  puVar4 = (undefined4 *)unaff_ESI[99];
  piVar3 = unaff_ESI + 99;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  puVar4 = (undefined4 *)unaff_ESI[100];
  piVar1 = unaff_ESI + 100;
  if (puVar4 != (undefined4 *)0x0) {
    piVar2 = puVar4 + 2;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  puVar4 = (undefined4 *)unaff_ESI[0x65];
  if (puVar4 != (undefined4 *)0x0) {
    piVar2 = puVar4 + 2;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  if (unaff_ESI[0x36] != 0) {
    FUN_00503590(DAT_0075e0a8,piVar3);
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0x28))(*unaff_ESI,0);
    }
    FUN_00503590(DAT_0075e0a8,piVar1);
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x28))(*unaff_ESI,1);
    }
    FUN_00503590(DAT_0075e0a8,unaff_ESI + 0x65);
    return;
  }
  FUN_00503590(DAT_0075e0a8,piVar3);
  if ((int *)*piVar3 != (int *)0x0) {
    (**(code **)(*(int *)*piVar3 + 0x28))(*unaff_ESI,0);
  }
  FUN_00503590(DAT_0075e0a8,piVar1);
  if ((int *)*piVar1 != (int *)0x0) {
    (**(code **)(*(int *)*piVar1 + 0x28))(*unaff_ESI,1);
  }
  unaff_ESI[0x65] = 0;
  return;
}

