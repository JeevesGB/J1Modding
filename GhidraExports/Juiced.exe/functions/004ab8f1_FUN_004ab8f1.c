// FUN_004ab8f1 at 004ab8f1

void FUN_004ab8f1(void)

{
  undefined2 *in_EAX;
  int iVar1;
  char unaff_BL;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int in_stack_00000018;
  
  if (in_EAX != *(undefined2 **)(unaff_EDI + 0x1f8)) {
    *in_EAX = (short)unaff_EBP;
    *(undefined4 *)(unaff_EDI + 0x1f8) = *(undefined4 *)(unaff_EDI + 500);
  }
  *(char *)(*(int *)(SUB_0075dc74 + 0x9c) + 0xcb4) = unaff_BL + '\x11';
  *(undefined4 *)(unaff_EDI + 0x430) = unaff_ESI;
  if (in_stack_00000018 != unaff_EBP) {
    iVar1 = FUN_004b0380();
    if ((iVar1 != unaff_EBP) && (*(int *)(iVar1 + 0x128) < 6)) {
      if (*(int *)(iVar1 + 0x128) != 5) {
        *(int *)(iVar1 + 0x130) = unaff_EBP;
      }
      *(undefined4 *)(iVar1 + 0x128) = 5;
      *(undefined4 *)(iVar1 + 300) = 0x40c00000;
    }
  }
  return;
}

