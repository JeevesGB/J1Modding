// FUN_007b7590 at 007b7590

/* WARNING: Removing unreachable block (ram,0x007b7606) */

undefined8
FUN_007b7590(wchar_t *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  char local_40c [1028];
  undefined4 local_8;
  
  iVar1 = (*DAT_00df7354)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  local_8 = (*DAT_0104d576)();
  _wcstombs(local_40c,param_1,0x400);
  if ((iVar1 != -1) && (iVar2 = FUN_007b6900(local_40c), iVar2 != 0)) {
    FUN_007b6b90(iVar1);
  }
  (*DAT_0104d562)(local_8);
  return CONCAT44(param_5,*(undefined4 *)(param_2 + -0x40c));
}

