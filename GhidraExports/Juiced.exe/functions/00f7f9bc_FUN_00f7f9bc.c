// FUN_00f7f9bc at 00f7f9bc

void __thiscall FUN_00f7f9bc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010b13;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_00f80eec(4,*param_1 + param_2 * 4);
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00f8068c(param_3);
  }
  local_8 = 0xffffffff;
  iVar1 = FUN_00f80eec(4,param_1[1] + param_2 * 4);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_00f8068c(param_4);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

