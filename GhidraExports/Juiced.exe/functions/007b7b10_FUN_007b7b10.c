// FUN_007b7b10 at 007b7b10

/* WARNING: Removing unreachable block (ram,0x007b7b7a) */
/* WARNING: Removing unreachable block (ram,0x007b7bb3) */

undefined8 FUN_007b7b10(wchar_t *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_40c [1028];
  undefined4 local_8;
  
  iVar1 = (*DAT_00df7350)(param_1);
  local_8 = (*DAT_0104d576)();
  _wcstombs(local_40c,param_1,0x400);
  if (((iVar1 != -1) && (iVar2 = FUN_007b6900(local_40c), iVar2 != 0)) &&
     (FUN_007b6b90(iVar1), param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(DAT_00df78ac + 0x1f8);
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  (*DAT_0104d562)(local_8);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -0x40c));
}

