// FUN_00610bbc at 00610bbc

void FUN_00610bbc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,undefined4 *param_8,
                 undefined4 *param_9)

{
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = 0;
  }
  FUN_00610686(param_1,param_2,0,param_3,0,param_4,param_5,param_6,param_7 & 0xffffffe7,param_8,
               param_9);
  return;
}

