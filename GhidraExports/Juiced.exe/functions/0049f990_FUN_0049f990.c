// FUN_0049f990 at 0049f990

/* WARNING: Removing unreachable block (ram,0x0049f9e9) */
/* WARNING: Removing unreachable block (ram,0x0049f9c7) */
/* WARNING: Removing unreachable block (ram,0x0049fa5c) */

void FUN_0049f990(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *unaff_EBX;
  int *piVar3;
  
  piVar3 = (int *)*unaff_EBX;
  if (piVar3 != (int *)unaff_EBX[1]) {
    do {
      if (*piVar3 != 0) {
        FUN_0049ae10();
        FUN_0059ade0();
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)unaff_EBX[1]);
  }
  unaff_EBX[1] = *unaff_EBX;
  unaff_EBX[5] = unaff_EBX[4];
  if (unaff_EBX[0xc] != 0) {
    thunk_FUN_0106a340();
    FUN_0059ade0();
    unaff_EBX[0xc] = 0;
  }
  puVar1 = (undefined4 *)unaff_EBX[0x1a];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    unaff_EBX[0x1a] = 0;
  }
  unaff_EBX[9] = unaff_EBX[8];
  thunk_FUN_0105ef50();
  if (unaff_EBX[8] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBX[4] != 0) {
    FUN_0059ade0();
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

