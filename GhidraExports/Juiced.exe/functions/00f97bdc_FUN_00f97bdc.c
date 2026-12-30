// FUN_00f97bdc at 00f97bdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f97bdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0041c3a5 = (uint)(param_1 != 2);
                    /* WARNING: Read-only address (ram,0x0041c3a4) is written */
  iRam0041c3a4 = param_1;
  uRam0041c3ac = param_2;
  _DAT_0041c3b8 = param_3;
  if ((param_1 == 4) || (param_1 == 1)) {
    _DAT_0041c3b4 = 0;
  }
  else {
    _DAT_0041c3b4 = 0x104fd8c9;
                    /* WARNING: Read-only address (ram,0x0041a040) is written */
    uRam0041a040 = 0x104fd8ca;
  }
  iVar1 = (*(code *)0x8518244c)(DAT_0041c3bc,0x41c3a0,1);
  if (iVar1 == 0) {
    FUN_00f97aac(0x4161c0);
  }
  return iVar1;
}

