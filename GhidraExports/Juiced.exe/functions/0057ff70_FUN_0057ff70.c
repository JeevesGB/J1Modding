// FUN_0057ff70 at 0057ff70

void FUN_0057ff70(void)

{
  undefined1 uVar1;
  int unaff_EBX;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      uVar1 = FUN_0057fe90(*(undefined1 *)(iVar2 + unaff_EDI));
      *(undefined1 *)(iVar2 + unaff_EDI) = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return;
}

