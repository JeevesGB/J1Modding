// FUN_00d38260 at 00d38260

undefined4 FUN_00d38260(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_178 [48];
  undefined4 uStack_148;
  undefined1 *puStack_144;
  undefined1 *puStack_140;
  undefined1 local_118 [4];
  undefined1 local_114 [120];
  undefined1 *local_9c;
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  undefined1 local_90 [64];
  undefined1 local_50 [60];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbb1e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  puStack_140 = (undefined1 *)0xd3828d;
  FUN_00b17630();
  puStack_140 = (undefined1 *)0x0;
  puStack_144 = (undefined1 *)0xd3829a;
  FUN_00d392f0();
  local_8 = 0;
  puStack_140 = (undefined1 *)0xd382be;
  puStack_140 = (undefined1 *)FUN_00932ff0();
  puStack_144 = (undefined1 *)0xd382c7;
  FUN_00d392f0();
  local_8 = CONCAT31(local_8._1_3_,2);
  puStack_140 = (undefined1 *)0xd382d6;
  FUN_00d38400();
  puStack_140 = local_90;
  puStack_144 = (undefined1 *)0xd382e5;
  puVar2 = (undefined4 *)FUN_00d39060();
  local_14 = *puVar2;
  while( true ) {
    puStack_140 = local_98;
    puStack_144 = (undefined1 *)0xd3830c;
    puStack_140 = (undefined1 *)FUN_00d39090();
    puStack_144 = (undefined1 *)0xd38315;
    cVar1 = const_iterator__operator__();
    if (cVar1 == '\0') break;
    puStack_140 = (undefined1 *)0xd38328;
    piVar3 = (int *)FUN_00d398a0();
    puStack_140 = (undefined1 *)0xd38332;
    iVar4 = FUN_00932ff0();
    if (iVar4 < *piVar3) {
      puStack_140 = (undefined1 *)0xd3833e;
      puVar2 = (undefined4 *)FUN_00d398a0();
      puStack_140 = (undefined1 *)*puVar2;
      puStack_144 = (undefined1 *)0xd3834c;
      FUN_00d392f0();
      local_8._0_1_ = 3;
      puStack_140 = (undefined1 *)0xd3836d;
      uVar5 = FUN_00932ff0();
      local_9c = auStack_178;
      FUN_00d392f0(uVar5);
      FUN_00d395b0(local_114);
      puStack_140 = (undefined1 *)0xd383a4;
      FUN_00d38400();
      local_8 = CONCAT31(local_8._1_3_,2);
      puStack_140 = (undefined1 *)0xd383b3;
      FUN_00d38400();
    }
    puStack_140 = (undefined1 *)0x0;
    puStack_144 = local_94;
    uStack_148 = 0xd382fd;
    FUN_00d397a0();
  }
  puStack_140 = local_50;
  puStack_144 = local_118;
  uStack_148 = 0xd383ce;
  FUN_00d2ba80();
  local_8 = 0xffffffff;
  uStack_148 = 0xd383e4;
  FUN_00d38400();
  *unaff_FS_OFFSET = local_10;
  return 1;
}

