// FUN_004eb910 at 004eb910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb910(float param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_8;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  float local_4;
  
  piVar1 = DAT_0075df6c;
  if (DAT_0075df70 == 0xb) {
    _DAT_0075dfec = _DAT_0075dfec + param_1;
    if (0.4 < _DAT_0075dfec) {
      _DAT_0075dfec = 0.0;
      local_8 = 0x11;
      local_4 = DAT_0075dff0;
      iVar2 = FUN_00598410(0);
      if (iVar2 != 0) {
        bStack_7 = bStack_7 ^ 0x7c;
        bStack_6 = bStack_6 ^ 0xcf;
        bStack_5 = bStack_5 ^ 0xf6;
        local_4 = (float)((uint)local_4 ^ 0x5a83c021);
        local_8 = 0x1c;
        (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(iVar2 + 4),&local_8,8);
      }
    }
    DAT_0075dff0 = DAT_0075dff0 + param_1;
    if (3.0 < DAT_0075dff0) {
      DAT_0075dff0 = 0.0;
      _DAT_0075dff4 = 0;
      DAT_0075df70 = 0xc;
    }
  }
  return;
}

