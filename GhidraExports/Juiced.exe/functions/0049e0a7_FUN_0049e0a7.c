// FUN_0049e0a7 at 0049e0a7

void FUN_0049e0a7(void)

{
  int iVar1;
  int unaff_EBP;
  float in_stack_00000028;
  
  FUN_005b9690();
  if (DAT_0079d7d4 != (int *)0x0) {
    (**(code **)(*DAT_0079d7d4 + 0x24))();
    *(undefined4 *)(unaff_EBP + 0x70) = 0;
  }
  if (DAT_00724570 == 0) {
    FUN_0049cef0();
  }
  else {
    FUN_0049f180();
  }
  *(undefined4 *)(unaff_EBP + 0x40) = 0x3f800000;
  iVar1 = *(int *)(*(int *)(unaff_EBP + 8) + 0x168);
  *(undefined4 *)(iVar1 + 0x338) = 0;
  *(undefined4 *)(iVar1 + 0x340) = 0;
  *(undefined4 *)(iVar1 + 0x33c) = 0;
  FUN_004f2cc0();
  if (0.01 < in_stack_00000028) {
    *(undefined4 *)(unaff_EBP + 0x3c) = 0x3f800000;
    return;
  }
  return;
}

