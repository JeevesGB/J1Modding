// FUN_00c630f0 at 00c630f0

undefined4 FUN_00c630f0(void *param_1)

{
  undefined4 uVar1;
  
  if (DAT_00f18ad4 == 1) {
    uVar1 = 1;
  }
  else {
    _memcpy(&PTR_DAT_00f18a80,param_1,0x40);
    if ((short)PTR_DAT_00f18a80 == 0x5a4d) {
      DAT_00f18ac8 = DAT_00f18abc;
      DAT_00f18ac0 = _malloc(DAT_00f18abc);
      if (DAT_00f18ac0 == (void *)0x0) {
        uVar1 = 0;
      }
      else {
        _memcpy(DAT_00f18ac0,param_1,DAT_00f18ac8);
        uVar1 = FUN_00c62de0();
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

