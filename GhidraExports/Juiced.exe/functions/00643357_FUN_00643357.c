// FUN_00643357 at 00643357

void FUN_00643357(int param_1)

{
  if ((*(byte *)(param_1 + 0x58) & 4) == 0) {
    FUN_006430f5(param_1,"No IDATs written into file");
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
  FUN_00676670(param_1);
  return;
}

