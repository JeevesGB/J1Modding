// FUN_007b7960 at 007b7960

/* WARNING: Removing unreachable block (ram,0x007b799e) */

undefined8 FUN_007b7960(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_00df7824)(param_1);
  uVar2 = (*DAT_0104d576)();
  if (iVar1 != 0) {
    FUN_007b6740(param_1);
  }
  (*DAT_0104d562)(uVar2);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -8));
}

