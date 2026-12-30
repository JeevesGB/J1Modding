// FUN_00d38560 at 00d38560

undefined4 FUN_00d38560(void *param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_330 [624];
  undefined4 local_c0;
  undefined1 *local_bc;
  undefined1 local_b0 [160];
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbb66;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00cddeb0();
  local_8 = 0;
  FUN_00c39ef0();
  FUN_00c39ef0();
  FUN_00c39ef0();
  local_c0 = 1;
  local_bc = local_b0;
  iVar2 = FUN_00d38c80();
  if (iVar2 == -0x737cfe42) {
    iVar2 = FUN_00932ff0();
    if (iVar2 == 0x3e1bf2b0) {
      cVar1 = FUN_00d27a30();
      if (((cVar1 != '\0') || (cVar1 = FUN_00d27a30(), cVar1 != '\0')) ||
         (cVar1 = FUN_00d387e0(), cVar1 != '\0')) {
        FUN_009319a0();
        local_8._0_1_ = 1;
        _memcpy(local_330,param_1,0x30);
        FUN_00cd73d0();
        FUN_00c39ef0();
        FUN_00c39ef0();
        FUN_00c39ef0();
        FUN_00c39ef0();
        FUN_00c39ef0();
        FUN_00c39ef0();
        FUN_00d91ee0();
        (**(code **)*param_3)();
        FUN_00b1a290(local_330);
        FUN_00b19f10();
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00932010();
      }
    }
    else {
      FUN_00c39ef0();
      iVar2 = FUN_00d38ec0();
      if (iVar2 != -0x737cfe42) {
        FUN_00cfed90();
        local_8 = 0xffffffff;
        FUN_00cde120();
        uVar3 = 0;
        goto LAB_00d387c3;
      }
    }
    local_8 = 0xffffffff;
    FUN_00cde120();
    uVar3 = 1;
  }
  else {
    local_8 = 0xffffffff;
    FUN_00cde120();
    uVar3 = 0;
  }
LAB_00d387c3:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

