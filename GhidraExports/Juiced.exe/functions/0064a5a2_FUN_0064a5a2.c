// FUN_0064a5a2 at 0064a5a2

undefined4 __fastcall FUN_0064a5a2(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_1 & 0xfff00000;
  if (uVar1 < 0x74200001) {
    if (uVar1 == 0x74200000) {
      return 1;
    }
    if (uVar1 < 0x11500001) {
      if (uVar1 == 0x11500000) {
        return 1;
      }
      if (uVar1 == 0x11100000) {
        return 1;
      }
      if (uVar1 == 0x11200000) {
        return 1;
      }
      if (uVar1 == 0x11300000) {
        return 1;
      }
      bVar2 = uVar1 == 0x11400000;
    }
    else {
      if (uVar1 == 0x20800000) {
        return 1;
      }
      if (uVar1 == 0x20900000) {
        return 1;
      }
      bVar2 = uVar1 == 0x74100000;
    }
  }
  else {
    if (uVar1 == 0x74300000) {
      return 1;
    }
    if (uVar1 == 0x74400000) {
      return 1;
    }
    if (uVar1 == 0x74500000) {
      return 1;
    }
    if (uVar1 == 0x74600000) {
      return 1;
    }
    if (uVar1 == 0x74700000) {
      return 1;
    }
    if (uVar1 == 0x74a00000) {
      return 1;
    }
    bVar2 = uVar1 == 0x74b00000;
  }
  if (bVar2) {
    return 1;
  }
  return 0;
}

