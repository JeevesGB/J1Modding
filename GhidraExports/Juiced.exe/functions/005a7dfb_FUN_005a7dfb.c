// FUN_005a7dfb at 005a7dfb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005a7dfb(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  if (in_ZF) {
    _DAT_0072200c = in_stack_0000001c;
    _DAT_00722014 = in_stack_00000020;
    _DAT_00722010 = 0;
    _DAT_00722008 = 1;
    uVar1 = *(undefined4 *)(unaff_ESI + 0x4c);
    _DAT_00722000 = unaff_EDI;
    FUN_00429e20();
    iVar2 = FUN_005a6fd0(unaff_ESI,unaff_EDI);
    *(int *)(unaff_ESI + 0x3c) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(unaff_ESI + 0x4c) = uVar1;
      *(undefined ***)(iVar2 + 0xa0) = &PTR_PTR_00721ff4;
      *(undefined4 *)(unaff_ESI + 0x40) = 0;
      uVar1 = *(undefined4 *)(unaff_ESI + 0x108);
      if (param_3 != 0) {
        FUN_0059ade0();
      }
      return uVar1;
    }
  }
  if (param_3 != 0) {
    FUN_0059ade0();
  }
  return 0;
}

