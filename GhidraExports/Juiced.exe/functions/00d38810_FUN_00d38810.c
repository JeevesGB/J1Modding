// FUN_00d38810 at 00d38810

undefined1 FUN_00d38810(void *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_350 [624];
  int local_e0;
  undefined4 local_d0;
  undefined1 *local_cc;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [156];
  undefined4 local_1c;
  undefined1 local_15;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbb91;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00d39820();
  local_8 = 0;
  FUN_00b17630();
  FUN_00b17630();
  local_15 = 0;
  FUN_00cddeb0();
  local_8._0_1_ = 1;
  FUN_00c39ef0();
  FUN_00c39ef0();
  FUN_00c39ef0();
  local_d0 = 1;
  local_cc = local_b8;
  iVar3 = FUN_00d38c80();
  if (iVar3 == -0x737cfe42) {
    puVar4 = (undefined4 *)FUN_00c39f70();
    local_14 = *puVar4;
    while( true ) {
      FUN_00d39090();
      cVar1 = const_iterator__operator__();
      if (cVar1 == '\0') break;
      puVar4 = (undefined4 *)FUN_00d397d0();
      local_bc = *puVar4;
      FUN_00d38260();
      FUN_00932ff0();
      FUN_00d398f0();
      FUN_00d3bf50();
      FUN_00d39850();
      FUN_00d397f0();
    }
    local_e0 = 0x10;
    puVar4 = (undefined4 *)FUN_00d39060();
    local_c0 = *puVar4;
    while( true ) {
      FUN_00d39090();
      cVar1 = const_iterator__operator__();
      if (cVar1 == '\0') break;
      (**(code **)*param_3)();
      FUN_00d398a0();
      local_15 = FUN_00d38490();
      local_e0 = local_e0 + 1;
      FUN_00d397a0();
      FUN_00d39090();
      cVar1 = const_iterator__operator__();
      if (cVar1 == '\0') {
        (**(code **)*param_3)();
      }
      else {
        (**(code **)*param_3)();
      }
    }
    cVar1 = FUN_00d38560();
    uVar2 = local_15;
    if (cVar1 == '\0') {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00cde120();
      local_8 = 0xffffffff;
      FUN_00d38c60();
      uVar2 = 0;
    }
    else {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00cde120();
      local_8 = 0xffffffff;
      FUN_00d38c60();
    }
  }
  else {
    FUN_009319a0();
    local_8._0_1_ = 2;
    _memcpy(local_350,param_1,0x30);
    FUN_00c39ef0();
    FUN_00c39ef0();
    FUN_00c39ef0();
    local_1c = 0;
    FUN_00cd73d0();
    FUN_00c39ef0();
    FUN_00c39ef0();
    FUN_00c39ef0();
    FUN_00c39ef0();
    FUN_00c39ef0();
    FUN_00c39ef0();
    FUN_00b1a290(local_350);
    FUN_00b19f10();
    FUN_00d91ee0();
    (**(code **)(*param_3 + 4))();
    local_8._0_1_ = 1;
    FUN_00932010();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00cde120();
    local_8 = 0xffffffff;
    FUN_00d38c60();
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

