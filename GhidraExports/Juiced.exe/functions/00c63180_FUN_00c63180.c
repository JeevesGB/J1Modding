// FUN_00c63180 at 00c63180

undefined4 FUN_00c63180(void)

{
  undefined4 uVar1;
  
  if (DAT_00f18ad4 == 0) {
    uVar1 = 0;
  }
  else {
    if (DAT_00f18ac0 != (void *)0x0) {
      _memset(DAT_00f18ac0,0,DAT_00f18ac8);
      _free(DAT_00f18ac0);
    }
    DAT_00f18ad4 = 0;
    DAT_00f18ac4 = 0;
    DAT_00f18ac8 = 0;
    DAT_00f18acc = 0;
    DAT_00f18ad0 = 0;
    DAT_00f18ac0 = (void *)0x0;
    uVar1 = 1;
  }
  return uVar1;
}

