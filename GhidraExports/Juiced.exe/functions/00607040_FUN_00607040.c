// FUN_00607040 at 00607040

int FUN_00607040(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_EDI;
  
  uVar2 = *(uint *)(in_EAX + 0xc);
  *(uint *)(unaff_EBP + 0xc) = uVar2;
  if (uVar2 != unaff_EDI) {
    *(int *)(unaff_EBP + 8) = unaff_EBP + -0x48;
    do {
      if (*(uint *)(uVar2 + 8) != unaff_EDI) {
        *(undefined4 *)(unaff_EBX + 0x1c) = **(undefined4 **)(unaff_EBP + 8);
        iVar1 = FUN_0060ecd3(*(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 8),unaff_EDI,unaff_EDI);
        if (iVar1 < (int)unaff_EDI) goto LAB_0060ca24;
        uVar2 = *(uint *)(unaff_EBP + 0xc);
      }
      uVar2 = *(uint *)(uVar2 + 0xc);
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      *(uint *)(unaff_EBP + 0xc) = uVar2;
    } while (uVar2 != unaff_EDI);
  }
  iVar1 = 0;
LAB_0060ca24:
  *(undefined4 *)(unaff_EBX + 0x1c) = *(undefined4 *)(unaff_EBP + -0x15c);
  *(undefined4 *)(unaff_EBX + 100) = *(undefined4 *)(unaff_EBP + -0x160);
  do {
    FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x48 + unaff_EDI * 4));
    unaff_EDI = unaff_EDI + 1;
  } while (unaff_EDI < 4);
  return iVar1;
}

