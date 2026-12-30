// FUN_0059ff80 at 0059ff80

void FUN_0059ff80(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 + -0x24 != param_3 + -0x24) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_1 + -0x14);
  FUN_0059fa80(param_1 + -0x10);
  if (param_6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar1 = 0;
  uVar2 = 0;
  if (param_6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar3 = 0;
  FUN_00429820(param_4,param_5);
  FUN_0059ed60();
  FUN_005a0520(param_1,0,(param_1 - param_2) / 0x24,uVar1,uVar2,param_6,uVar3,param_8);
  FUN_0059e350();
  return;
}

