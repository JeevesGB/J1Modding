// FUN_005a5240 at 005a5240

void FUN_005a5240(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = param_7;
  iVar2 = param_3;
  if (param_7 < *(uint *)(param_1 + -4)) {
    FUN_005a59b0(&param_2,param_1);
    if (&param_3 != (undefined4 *)(param_1 + -0x14)) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    *(uint *)(param_1 + -4) = uVar1;
    iVar2 = param_3;
  }
  else {
    if (param_5 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    uVar3 = 0;
    uVar4 = 0;
    if (param_5 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    uVar6 = 0;
    iVar5 = param_5;
    FUN_00429820(param_3,param_4);
    FUN_005a5660(param_2,uVar3,uVar4,iVar5,uVar6);
  }
  if (iVar2 != 0) {
    FUN_0059ade0();
  }
  return;
}

