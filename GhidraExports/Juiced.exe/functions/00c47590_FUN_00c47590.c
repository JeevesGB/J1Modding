// FUN_00c47590 at 00c47590

void FUN_00c47590(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00db8460;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00c476c0(param_1,param_3);
    param_1 = param_1 + 0x138;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

