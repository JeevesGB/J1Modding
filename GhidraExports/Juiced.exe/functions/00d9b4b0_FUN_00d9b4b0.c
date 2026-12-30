// FUN_00d9b4b0 at 00d9b4b0

uint * __thiscall FUN_00d9b4b0(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def2cc;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00d9b640();
  local_8 = 0;
  FUN_00d9b730();
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = param_2;
  local_14 = 0xff;
  local_13 = 0x15;
  local_16 = 0xe8;
  local_15 = 0xe9;
  param_1[0x15] = 0xffff;
  param_1[0x16] = 0xffff;
  param_1[0x17] = 0xffff;
  if ((param_2 & 1) != 0) {
    uVar1 = FUN_00d9fb40(&local_14,2);
    FUN_00d9cbe0(uVar1);
    iVar2 = FUN_00d9cba0();
    param_1[0x15] = iVar2 - 1;
  }
  if ((param_2 & 2) != 0) {
    uVar1 = FUN_00d9fb40(&local_16,1);
    FUN_00d9cbe0(uVar1);
    iVar2 = FUN_00d9cba0();
    param_1[0x16] = iVar2 - 1;
  }
  if ((param_2 & 4) != 0) {
    uVar1 = FUN_00d9fb40(&local_15,1);
    FUN_00d9cbe0(uVar1);
    iVar2 = FUN_00d9cba0();
    param_1[0x17] = iVar2 - 1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

