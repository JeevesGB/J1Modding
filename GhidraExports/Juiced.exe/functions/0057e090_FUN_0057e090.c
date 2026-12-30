// FUN_0057e090 at 0057e090

void FUN_0057e090(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *unaff_EDI;
  
  if (unaff_EDI != (int *)0x0) {
    iVar3 = (*(code *)unaff_EDI[3])(param_1,unaff_EDI[1]);
    piVar1 = *(int **)(*unaff_EDI + iVar3 * 4);
    if ((((piVar1 == (int *)0x0) || (*piVar1 == 0)) ||
        (iVar4 = FUN_0056d790(param_1,piVar1[5],piVar1[2],unaff_EDI[4]), iVar4 == 0)) ||
       (iVar4 = (iVar4 - piVar1[5]) / piVar1[2], iVar4 == -1)) {
      puVar2 = *(undefined4 **)(*unaff_EDI + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0056d600(param_1,*puVar2);
        return;
      }
    }
    else {
      FUN_0056d6e0(param_1,iVar4);
    }
  }
  return;
}

