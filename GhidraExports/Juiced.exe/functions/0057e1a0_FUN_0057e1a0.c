// FUN_0057e1a0 at 0057e1a0

int FUN_0057e1a0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  if (unaff_EDI == (int *)0x0) {
    return 0;
  }
  iVar2 = (*(code *)unaff_EDI[3])(param_1,unaff_EDI[1]);
  piVar1 = *(int **)(*unaff_EDI + iVar2 * 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar3 = FUN_0056d790(param_1,piVar1[5],piVar1[2],unaff_EDI[4]);
    if ((iVar3 != 0) && (iVar3 = (iVar3 - piVar1[5]) / piVar1[2], iVar3 != -1)) {
      iVar2 = *(int *)(*unaff_EDI + iVar2 * 4);
      return *(int *)(iVar2 + 8) * iVar3 + *(int *)(iVar2 + 0x14);
    }
  }
  return 0;
}

