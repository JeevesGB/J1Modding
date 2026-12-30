// FUN_005b8730 at 005b8730

uint FUN_005b8730(float param_1)

{
  uint uVar1;
  
  if (0.0 < param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
    uVar1 = (uint)ROUND(param_1 * 0.30103 * 2000.0);
    if (-0x2711 < (int)uVar1) {
      return uVar1 & (0 < (int)uVar1) - 1;
    }
  }
  return 0xffffd8f0;
}

