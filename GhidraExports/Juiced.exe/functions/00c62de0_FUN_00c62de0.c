// FUN_00c62de0 at 00c62de0

undefined4 FUN_00c62de0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_00f18ad0 = DAT_00f18ac0 + -8 + DAT_00f18ac8;
  DAT_00f18ac4 = (uint)*(ushort *)(DAT_00f18ad0 + 2);
  if ((DAT_00f18ac4 < 0x40) || (DAT_00f18ac8 < (int)DAT_00f18ac4)) {
    uVar1 = 0;
  }
  else {
    DAT_00f18acc = DAT_00f18ac0 + DAT_00f18ac4;
    FUN_00c62e70();
    if (*(short *)(DAT_00f18acc + 2) == 0x28) {
      iVar2 = FUN_00c62f10();
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        DAT_00f18ad4 = 1;
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

