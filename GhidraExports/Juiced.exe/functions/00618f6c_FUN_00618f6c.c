// FUN_00618f6c at 00618f6c

undefined4 FUN_00618f6c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x8876086c;
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[1] = *(undefined4 *)(param_1 + 0x328);
    param_2[2] = *(undefined4 *)(param_1 + 0x324);
    param_2[3] = *(undefined4 *)(param_1 + 0x32c);
  }
  return uVar1;
}

