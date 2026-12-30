// FUN_007b7000 at 007b7000

/* WARNING: Removing unreachable block (ram,0x007b7038) */

undefined8 FUN_007b7000(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  (*DAT_00df7890)(param_1);
  uVar1 = (*DAT_0104d576)();
  iVar2 = FUN_007b6740(param_1);
  if ((-1 < iVar2) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
  }
  (*DAT_0104d562)(uVar1);
  return CONCAT44(&stack0xfffffffc,param_2[-2]);
}

