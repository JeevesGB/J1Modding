// FUN_005a7e90 at 005a7e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005a7e90(int param_1,int param_2)

{
  undefined4 uVar1;
  uint in_EAX;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  if ((*(int *)(param_1 + 0x110) == 0) &&
     (((*(int *)(param_1 + 0x34) == 0 || (in_EAX < DAT_00721fdc)) || (*(int *)(param_1 + 0x38) != 0)
      ))) {
    _DAT_00721fe0 = in_stack_00000014;
    _DAT_00721fe4 = 0;
    _DAT_00721fe8 = in_stack_00000018;
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    _DAT_00721fd4 = unaff_EBX;
    DAT_00721fdc = in_EAX;
    FUN_00429e20();
    iVar2 = FUN_005a6fd0(param_1,unaff_EBX);
    *(int *)(param_1 + 0x34) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x4c) = uVar1;
      *(undefined ***)(iVar2 + 0xa0) = &PTR_PTR_00721fc8;
      uVar1 = *(undefined4 *)(param_1 + 0x108);
      if (param_2 != 0) {
        FUN_0059ade0();
      }
      return uVar1;
    }
  }
  if (param_2 != 0) {
    FUN_0059ade0();
  }
  return 0;
}

