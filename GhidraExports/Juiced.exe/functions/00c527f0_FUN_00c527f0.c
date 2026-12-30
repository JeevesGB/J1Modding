// FUN_00c527f0 at 00c527f0

int FUN_00c527f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((DAT_00f187e0 != 0) || (DAT_00f17e44 != 0)) || (DAT_00f17e40 != 0)) {
    return -0x7ffff100;
  }
  FUN_00c51aa0();
  FUN_00c51c90();
  DAT_00fc0c8c = param_1;
  if (param_1 == 1) {
    iVar1 = FUN_00c54550();
    return iVar1;
  }
  if (param_1 == 2) {
    iVar1 = FUN_00c53d60();
    return iVar1;
  }
  if (param_1 != 3) {
    iVar1 = FUN_00c53d60();
    if (0 < iVar1) {
      DAT_00fc0c8c = 2;
      return iVar1;
    }
    iVar1 = FUN_00c530b0();
    if (-1 < iVar1) {
      DAT_00fc0c8c = 3;
      return iVar1;
    }
    FUN_00c53050();
    iVar2 = FUN_00c54550();
    if (iVar1 <= iVar2) {
      DAT_00fc0c8c = 1;
      return iVar2;
    }
    FUN_00c54500();
    DAT_00fc0c8c = 3;
  }
  iVar1 = FUN_00c530b0();
  return iVar1;
}

