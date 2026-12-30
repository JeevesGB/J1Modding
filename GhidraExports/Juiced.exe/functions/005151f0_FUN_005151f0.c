// FUN_005151f0 at 005151f0

void FUN_005151f0(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EDI + 0x1d8);
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 != iVar1) {
    while (*(int *)(iVar3 + 0x18) != in_EAX) {
      iVar4 = *(int *)(iVar3 + 0xc);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar4 + 0xc)) {
          do {
            iVar3 = iVar4;
            iVar4 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar4 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar4) {
          iVar3 = iVar4;
        }
      }
      else {
        for (iVar2 = *(int *)(iVar4 + 8); iVar3 = iVar4, iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
          iVar4 = iVar2;
        }
      }
      if (iVar3 == iVar1) {
        return;
      }
    }
    thunk_FUN_01059db0(*(int *)(unaff_EDI + 0x1d8) + 4);
    FUN_0059ade0();
    FUN_0059ade0();
    *(int *)(unaff_EDI + 0x1dc) = *(int *)(unaff_EDI + 0x1dc) + -1;
  }
  return;
}

