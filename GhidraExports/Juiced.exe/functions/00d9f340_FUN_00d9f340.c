// FUN_00d9f340 at 00d9f340

int FUN_00d9f340(int param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00def410;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x104) {
    FUN_00d9f220(param_3,param_1);
    param_3 = param_3 + 0x104;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}

