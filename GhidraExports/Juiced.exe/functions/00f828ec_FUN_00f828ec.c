// FUN_00f828ec at 00f828ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f828ec(void)

{
  undefined4 uVar1;
  
  if (_DAT_100148ec == 0) {
    uVar1 = 0;
  }
  else {
    if (_DAT_100148d8 != (void *)0x0) {
      _memset(_DAT_100148d8,0,_DAT_100148e0);
      _free(_DAT_100148d8);
    }
    _DAT_100148ec = 0;
    _DAT_100148dc = 0;
    _DAT_100148e0 = 0;
    _DAT_100148e4 = 0;
    _DAT_100148e8 = 0;
    _DAT_100148d8 = (void *)0x0;
    uVar1 = 1;
  }
  return uVar1;
}

