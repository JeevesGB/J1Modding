// FUN_00fb84a4 at 00fb84a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00fb84a4(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    _DAT_10009c30 = 1;
                    /* WARNING: Could not recover jumptable at 0x00fb84be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*_DAT_100060b0)();
    return iVar1;
  }
  if (param_1 == -3) {
    _DAT_10009c30 = 1;
                    /* WARNING: Could not recover jumptable at 0x00fb84d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*_DAT_100060ac)();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = _DAT_10009c64;
  }
  _DAT_10009c30 = (uint)bVar2;
  return param_1;
}

