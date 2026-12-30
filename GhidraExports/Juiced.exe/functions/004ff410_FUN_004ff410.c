// FUN_004ff410 at 004ff410

void __fastcall
FUN_004ff410(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  if (0x400 < (int)(param_2 - param_1 & 0xffffffc0U)) {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      FUN_004fa0c0();
      param_2 = FUN_004ff920();
      FUN_004ff410(0,param_4,param_5);
      if ((int)(param_2 - param_1 & 0xffffffc0U) < 0x401) {
        return;
      }
    }
    FUN_004ffb30(param_2,param_2,param_5);
  }
  return;
}

