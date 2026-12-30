// FUN_007b7a40 at 007b7a40

/* WARNING: Removing unreachable block (ram,0x007b7a82) */
/* WARNING: Removing unreachable block (ram,0x007b7ab2) */

undefined8 FUN_007b7a40(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_00df788c)(param_1);
  uVar2 = (*DAT_0104d576)();
  if (((iVar1 != -1) && (iVar3 = FUN_007b6900(param_1), iVar3 != 0)) &&
     (FUN_007b6b90(iVar1), param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(DAT_00df78ac + 0x1f8);
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  (*DAT_0104d562)(uVar2);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -8));
}

