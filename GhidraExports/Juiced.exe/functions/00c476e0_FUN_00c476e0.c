// FUN_00c476e0 at 00c476e0

int FUN_00c476e0(int param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00db8470;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x138) {
    FUN_00c476c0(param_3,param_1);
    param_3 = param_3 + 0x138;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}

