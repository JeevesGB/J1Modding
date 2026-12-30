// FUN_00f97b3c at 00f97b3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00f97b3c(uint3 param_1)

{
  int iVar1;
  
  DAT_0041c3bc = (*(code *)0x8bffff35)(0x4161e0,0x401450,(uint)param_1);
  if (DAT_0041c3bc != 0) {
    FUN_0041c39b = 0x10;
                    /* WARNING: Read-only address (ram,0x0041c3b0) is written */
    uRam0041c3b0 = 0;
    iVar1 = FUN_00f97bdc(2,0,3000);
    if (iVar1 != 0) {
      FUN_00f9800c();
      FUN_00f97bdc(4,0,0);
      iVar1 = FUN_00f9806c();
      if (iVar1 == 0) {
        FUN_00f97aac(0x4161ec);
      }
    }
  }
  if (DAT_0041c3bc != 0) {
    FUN_00f97bdc(1,0xd90c2444,0);
  }
  return;
}

