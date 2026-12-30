// FUN_0050fbb0 at 0050fbb0

int FUN_0050fbb0(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EBX + 8 + unaff_EDI * 4) != 0) {
    iVar2 = FUN_0040ad85();
    return iVar2;
  }
  iVar2 = 0;
  if (unaff_ESI != 0) {
    iVar2 = *(int *)(*(int *)(unaff_ESI + 4) + 4);
    piVar1 = (int *)(iVar2 + 8 + unaff_ESI);
    *piVar1 = *piVar1 + 1;
    iVar2 = iVar2 + 4 + unaff_ESI;
  }
  *(int *)(unaff_EBX + 8 + unaff_EDI * 4) = unaff_ESI;
  return iVar2;
}

