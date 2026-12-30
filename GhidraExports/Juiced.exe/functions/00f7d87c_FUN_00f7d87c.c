// FUN_00f7d87c at 00f7d87c

int FUN_00f7d87c(char param_1)

{
  int iVar1;
  
  if ((int)param_1 - 0x30U < 0x37) {
                    /* WARNING: Could not emulate address calculation at 0x00f7d899 */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)((uint)*(byte *)(param_1 + 0x10003f7c) * 4 + 0x10003f9c))();
    return iVar1;
  }
  return (uint)(uint3)(param_1 >> 7) << 8;
}

