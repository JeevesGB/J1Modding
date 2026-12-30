// FUN_009342a0 at 009342a0

void FUN_009342a0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00dad0e6;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_009343f0(param_1,param_3);
    param_1 = param_1 + 0xc;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

