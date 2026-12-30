// FUN_00524f20 at 00524f20

void FUN_00524f20(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 == 0) {
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
    if (iVar1 == *(int *)(iVar3 + 0xc)) {
      do {
        iVar2 = iVar3;
        iVar3 = *(int *)(iVar2 + 4);
      } while (iVar2 == *(int *)(iVar3 + 0xc));
    }
    if (*(int *)(iVar2 + 0xc) != iVar3) {
      iVar2 = iVar3;
    }
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 8) != 0) {
      do {
        iVar2 = iVar3;
        iVar3 = *(int *)(iVar2 + 8);
      } while (iVar3 != 0);
      *unaff_EDI = iVar2;
      *in_EAX = iVar1;
      return;
    }
  }
  *unaff_EDI = iVar2;
  *in_EAX = iVar1;
  return;
}

