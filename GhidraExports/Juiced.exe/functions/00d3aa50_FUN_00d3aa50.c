// FUN_00d3aa50 at 00d3aa50

void __thiscall FUN_00d3aa50(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_54 [28];
  undefined1 local_38 [40];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbc88;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_00d3b690();
  if ((uint)(iVar1 - *(int *)(param_1 + 8)) < param_2) {
    basic_string<>(s_list<T>_too_long_0103b2bc);
    local_8 = 0;
    FID_conflict_length_error(local_54);
    __CxxThrowException_8(local_38,&DAT_010453d4);
  }
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  *unaff_FS_OFFSET = local_10;
  return;
}

