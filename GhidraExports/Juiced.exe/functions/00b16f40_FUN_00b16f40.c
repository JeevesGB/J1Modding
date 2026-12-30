// FUN_00b16f40 at 00b16f40

undefined4 FUN_00b16f40(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_00e8a5c8;
  }
  if (param_2 != (uint *)0x0) {
    uVar1 = (*DAT_0104d606)();
    *param_2 = uVar1 & 0xffff;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_00e8a5cc;
  }
  return 1;
}

