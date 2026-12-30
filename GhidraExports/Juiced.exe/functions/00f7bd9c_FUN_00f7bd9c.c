// FUN_00f7bd9c at 00f7bd9c

undefined4 __thiscall FUN_00f7bd9c(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((int)param_2 - 9U < 0x18) {
                    /* WARNING: Could not emulate address calculation at 0x00f7bdbe */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)((uint)*(byte *)(param_2 + 0x100024ae) * 4 + 0x100024af))(param_1);
    return uVar1;
  }
  return 0;
}

