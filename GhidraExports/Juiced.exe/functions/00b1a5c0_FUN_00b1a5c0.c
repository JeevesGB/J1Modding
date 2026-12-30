// FUN_00b1a5c0 at 00b1a5c0

undefined4 FUN_00b1a5c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2b8 [680];
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00db785b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_00932cc0(0);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00c39ef0(0);
  do {
    iVar1 = FUN_00932ff0();
    iVar2 = FUN_00931400();
    if (iVar2 <= iVar1) {
      local_8 = local_8 & 0xffffff00;
      FUN_009315d0();
      local_8 = 0xffffffff;
      FUN_0092f610();
      uVar3 = 0;
LAB_00b1a6da:
      *unaff_FS_OFFSET = local_10;
      return uVar3;
    }
    uVar3 = FUN_00932ff0();
    FUN_00b1a400(local_2b8,uVar3);
    local_8._0_1_ = 2;
    iVar1 = FUN_00932ff0();
    iVar2 = FUN_00932ff0();
    if (iVar1 == iVar2) {
      local_8._0_1_ = 1;
      FUN_00932010();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_009315d0();
      local_8 = 0xffffffff;
      FUN_0092f610();
      uVar3 = 1;
      goto LAB_00b1a6da;
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00932010();
    FUN_00932930(0);
  } while( true );
}

