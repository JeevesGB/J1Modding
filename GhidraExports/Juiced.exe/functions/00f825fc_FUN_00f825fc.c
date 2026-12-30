// FUN_00f825fc at 00f825fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f825fc(void)

{
  undefined4 uVar1;
  int iVar2;
  
  _DAT_100148e8 = _DAT_100148d8 + -8 + _DAT_100148e0;
  _DAT_100148dc = (uint)*(ushort *)(_DAT_100148e8 + 2);
  if ((_DAT_100148dc < 0x40) || (_DAT_100148e0 < (int)_DAT_100148dc)) {
    uVar1 = 0;
  }
  else {
    _DAT_100148e4 = _DAT_100148d8 + _DAT_100148dc;
    FUN_00f8268c();
    if (*(short *)(_DAT_100148e4 + 2) == 0x28) {
      iVar2 = FUN_00f8272c();
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        _DAT_100148ec = 1;
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

