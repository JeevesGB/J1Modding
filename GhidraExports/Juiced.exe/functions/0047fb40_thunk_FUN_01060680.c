// thunk_FUN_01060680 at 0047fb40

void thunk_FUN_01060680(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint *unaff_ESI;
  int iVar3;
  
  uVar2 = 0;
  if (*unaff_ESI != 0) {
    iVar3 = 0;
    do {
      if (uVar2 == param_1) {
        iVar1 = *(int *)(iVar3 + 4 + unaff_ESI[2]);
      }
      else {
        iVar1 = *(int *)(iVar3 + 4 + unaff_ESI[2]);
      }
      if (iVar1 != 0) {
        FUN_005b2d00(iVar1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar2 < *unaff_ESI);
    unaff_ESI[1] = param_1;
    return;
  }
  unaff_ESI[1] = param_1;
  return;
}

