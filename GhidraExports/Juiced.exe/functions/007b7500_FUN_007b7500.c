// FUN_007b7500 at 007b7500

/* WARNING: Removing unreachable block (ram,0x007b7552) */

undefined8
FUN_007b7500(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_00df7884)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar2 = (*DAT_0104d576)();
  if ((iVar1 != -1) && (iVar3 = FUN_007b6900(param_1), iVar3 != 0)) {
    FUN_007b6b90(iVar1);
  }
  (*DAT_0104d562)(uVar2);
  return CONCAT44(param_5,*(undefined4 *)(param_2 + -8));
}

