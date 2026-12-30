// FUN_005b2d0b at 005b2d0b

undefined4 FUN_005b2d0b(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  
  if (in_EAX != 0) {
    if ((unaff_EBX != 0) && (iVar1 = FUN_005cbe06(), iVar1 == 0)) {
      return 0;
    }
    thunk_FUN_00419ca3();
    *(undefined4 *)(unaff_EBP + 0xb4) = 0;
  }
  if (unaff_EBX != 0) {
    FUN_005a8920(*(undefined4 *)(*(int *)(unaff_EBP + 0x30) + 0x40),unaff_EBX,
                 (undefined4 *)(unaff_EBP + 0xb4));
  }
  return 1;
}

