// FUN_00b732b0 at 00b732b0

undefined4 FUN_00b732b0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0xc) {
    param_4[1] = 0;
    param_4[1] = 0x1000;
    uVar1 = FUN_00b73310(*(undefined4 *)(param_2 + 0xc),param_4 + 2,param_4 + 1);
    *param_4 = uVar1;
  }
  return 0xb502cbf7;
}

