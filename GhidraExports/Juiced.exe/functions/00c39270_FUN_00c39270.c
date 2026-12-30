// FUN_00c39270 at 00c39270

uint FUN_00c39270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2d4 [4];
  undefined1 local_2d0 [576];
  undefined1 local_90 [64];
  undefined1 local_50 [64];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db81fb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = FUN_00c2fba0(param_1);
  FUN_00c55fb0(local_50,uVar1);
  uVar1 = FUN_00c2fba0(param_2);
  FUN_00c55fb0(local_90,uVar1);
  uVar1 = FUN_00c39360(local_50,local_90,param_3,param_4);
  local_8 = 0;
  puVar2 = (undefined4 *)FUN_00d39090(local_2d0);
  FUN_00c39fa0(local_2d4,*puVar2,uVar1);
  local_8 = 0xffffffff;
  uVar3 = FUN_00c39e70();
  *unaff_FS_OFFSET = local_10;
  return uVar3 & 0xffffff00;
}

