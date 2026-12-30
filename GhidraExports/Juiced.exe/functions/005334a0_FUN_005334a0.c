// FUN_005334a0 at 005334a0

undefined4 FUN_005334a0(undefined4 param_1)

{
  int iVar1;
  int unaff_EBX;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = (int *)(unaff_EBX + 8);
  do {
    if (*piVar3 != 0) {
      iVar1 = FUN_005cbe06(*piVar3,param_1);
      if (iVar1 == 0) {
        return *(undefined4 *)(unaff_EBX + 8 + uVar2 * 4);
      }
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 0x14);
  return 0;
}

