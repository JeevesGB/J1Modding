// FUN_007b6880 at 007b6880

/* WARNING: Removing unreachable block (ram,0x007b68be) */

undefined8 FUN_007b6880(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_00df7818)(param_1);
  uVar2 = (*DAT_0104d576)();
  if ((iVar1 != -1) && (iVar3 = FUN_007b6900(param_1), iVar3 != 0)) {
    FUN_007b6b90(iVar1);
  }
  (*DAT_0104d562)(uVar2);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -8));
}

