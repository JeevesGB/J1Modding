// FUN_005a4f40 at 005a4f40

void FUN_005a4f40(int param_1,int param_2,undefined4 param_3)

{
  if (0x10 < (param_1 - param_2) / 0x14) {
    FUN_005a5010(param_1,param_1 + -0x140,param_3);
    FUN_005a5300(param_1 + -0x140,param_2,param_3);
    return;
  }
  FUN_005a5010(param_1,param_2,param_3);
  return;
}

