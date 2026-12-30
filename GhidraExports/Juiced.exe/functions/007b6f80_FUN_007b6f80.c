// FUN_007b6f80 at 007b6f80

/* WARNING: Removing unreachable block (ram,0x007b6fc2) */

undefined8 FUN_007b6f80(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  
  iVar1 = (*DAT_00df734c)(param_1,param_2,param_3);
  uVar2 = (*DAT_0104d576)();
  if ((iVar1 != -1) && (iVar3 = FUN_007b6900(param_1), iVar3 != 0)) {
    FUN_007b6b90(iVar1);
  }
  (*DAT_0104d562)(uVar2);
  return CONCAT44(unaff_ESI,*(undefined4 *)(param_2 + -8));
}

