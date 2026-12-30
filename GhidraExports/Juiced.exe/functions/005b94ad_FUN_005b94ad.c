// FUN_005b94ad at 005b94ad

undefined4 FUN_005b94ad(void)

{
  int *in_EAX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  int *piStack00000008;
  undefined4 in_stack_00000014;
  
  if (!in_ZF) {
    piStack00000008 = in_EAX;
    if ((unaff_ESI != 0) &&
       (iVar1 = (**(code **)(**(int **)(unaff_EDI + 0x20) + 0x74))(), iVar1 != 0)) {
      return 0;
    }
    iVar1 = (**(code **)(**(int **)(unaff_EDI + 0x1c) + 0xc))(&stack0x00000000,in_stack_00000014);
    if (iVar1 != 0) {
      (**(code **)(*(int *)register0x00000010 + 0x18))();
      (**(code **)(*piStack00000008 + 0x1c))();
      (**(code **)(iRam3f800000 + 0x34))();
      if (unaff_ESI != 0) {
        (**(code **)(iRam3f800000 + 0xc))(0x3f800000,piStack00000008);
      }
      return 0x3f800000;
    }
  }
  return 0;
}

