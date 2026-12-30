// FUN_005a57e0 at 005a57e0

void FUN_005a57e0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = param_2;
  while( true ) {
    iVar3 = iVar2 * 2 + 2;
    if (param_3 <= iVar3) break;
    iVar1 = param_1 + iVar3 * -0x14;
    if (*(uint *)(iVar1 + -4) < *(uint *)(iVar1 + 0x10)) {
      iVar3 = iVar2 * 2 + 1;
    }
    iVar1 = param_1 + (iVar3 * 5 + 5) * -4;
    iVar2 = param_1 + (iVar2 * 5 + 5) * -4;
    if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
    iVar2 = iVar3;
  }
  if (iVar3 == param_3) {
    iVar3 = param_1 + iVar3 * -0x14;
    iVar2 = param_1 + (iVar2 * 5 + 5) * -4;
    if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
  }
  if (param_6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar4 = 0;
  uVar5 = 0;
  if (param_6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar6 = 0;
  FUN_00429820(param_4,param_5);
  FUN_005a5910(param_1,param_2,uVar4,uVar5,param_6,uVar6,param_8,param_9);
  if (param_4 != 0) {
    FUN_0059ade0();
  }
  return;
}

