// FUN_00c52a00 at 00c52a00

void FUN_00c52a00(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00c527f0(param_1);
  if (-1 < iVar1) {
    if (DAT_00fc0c8c == 1) {
      FUN_00c554a0();
      return;
    }
    if (DAT_00fc0c8c == 2) {
      FUN_00c53ff0();
      return;
    }
    FUN_00c53470(&DAT_00f17198,0x1a);
  }
  return;
}

