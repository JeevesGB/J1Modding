// FUN_009327e0 at 009327e0

undefined4 * __thiscall FUN_009327e0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00dacf8d;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00933010();
  *param_1 = &PTR_FUN_0102fb60;
  FUN_00933060();
  FUN_009330f0();
  local_8 = 0;
  FUN_00933320();
  FUN_00933730();
  FUN_00933410();
  cVar1 = FUN_00933810(param_2);
  if (cVar1 == '\0') {
    uVar2 = FUN_00933480(param_2);
    FUN_009335c0(uVar2);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

