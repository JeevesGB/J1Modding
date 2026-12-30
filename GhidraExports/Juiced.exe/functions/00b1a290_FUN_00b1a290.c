// FUN_00b1a290 at 00b1a290

undefined4 * __thiscall FUN_00b1a290(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db77f6;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_009327e0(param_2 + 0xc);
  local_8 = 0;
  FUN_009327e0(param_2 + 0x19);
  local_8._0_1_ = 1;
  FUN_009327e0(param_2 + 0x26);
  local_8._0_1_ = 2;
  FUN_009327e0(param_2 + 0x33);
  local_8._0_1_ = 3;
  FUN_009327e0(param_2 + 0x40);
  local_8._0_1_ = 4;
  FUN_009327e0(param_2 + 0x4d);
  local_8._0_1_ = 5;
  FUN_009327e0(param_2 + 0x5a);
  local_8._0_1_ = 6;
  FUN_009327e0(param_2 + 0x67);
  local_8._0_1_ = 7;
  FUN_009327e0(param_2 + 0x74);
  local_8._0_1_ = 8;
  FUN_009327e0(param_2 + 0x81);
  local_8 = CONCAT31(local_8._1_3_,9);
  FUN_00932ad0(param_2 + 0x8e);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

