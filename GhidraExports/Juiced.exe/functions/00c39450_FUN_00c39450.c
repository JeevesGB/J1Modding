// FUN_00c39450 at 00c39450

undefined4 __fastcall FUN_00c39450(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_3c;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db821b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00b17630();
  local_18 = FUN_00d394f0();
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (0 < local_18) {
    local_1c = 0;
    puVar2 = (undefined4 *)FUN_00c39f70(local_24);
    local_14 = *puVar2;
    while( true ) {
      uVar3 = FUN_00d39090(local_2c);
      cVar1 = const_iterator__operator__(uVar3);
      if (cVar1 == '\0') break;
      pvVar4 = operator_new(8);
      local_8 = 0;
      if (pvVar4 == (void *)0x0) {
        local_3c = 0;
      }
      else {
        local_3c = FUN_00c39550(param_1,local_14);
      }
      local_8 = 0xffffffff;
      local_20 = local_3c;
      FUN_00c39580(local_3c);
      local_1c = local_1c + 1;
      FUN_00d397f0(local_28,0);
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

