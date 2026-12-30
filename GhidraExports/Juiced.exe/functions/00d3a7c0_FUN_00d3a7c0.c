// FUN_00d3a7c0 at 00d3a7c0

undefined4
FUN_00d3a7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbd01;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = FUN_00d3bee0(1);
  local_8 = 0;
  iVar2 = FUN_007b9ba0(0x18,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_00d3bf00(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

