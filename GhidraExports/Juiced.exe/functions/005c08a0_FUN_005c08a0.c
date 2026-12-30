// FUN_005c08a0 at 005c08a0

void FUN_005c08a0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  
  if (unaff_EDI != *(undefined4 **)(unaff_EBX + 0x34)) {
    piVar1 = *(int **)(unaff_EBX + 0x38);
    piVar2 = *(int **)*unaff_EDI;
    piVar3 = (int *)*piVar1;
    if ((piVar2 != piVar1) && (piVar2 != piVar3)) {
      *(int **)piVar3[1] = piVar2;
      *(int **)piVar1[1] = piVar3;
      *(int **)piVar2[1] = piVar1;
      iVar4 = piVar2[1];
      piVar2[1] = piVar3[1];
      piVar3[1] = piVar1[1];
      piVar1[1] = iVar4;
    }
    *(undefined4 **)(unaff_EBX + 0x34) = unaff_EDI;
    *(undefined4 *)(unaff_EBX + 0x38) = *(undefined4 *)*unaff_EDI;
  }
  return;
}

