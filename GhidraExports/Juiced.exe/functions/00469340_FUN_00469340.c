// FUN_00469340 at 00469340

undefined4 __thiscall FUN_00469340(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_005a5d80(param_2);
  FUN_00469230();
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_005a9910("LAPSTITLE");
  if (iVar1 != 0) {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  return 1;
}

