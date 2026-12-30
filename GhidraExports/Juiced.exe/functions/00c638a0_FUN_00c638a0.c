// FUN_00c638a0 at 00c638a0

undefined4 __fastcall FUN_00c638a0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  char local_650 [1028];
  undefined4 local_24c;
  undefined4 local_248;
  int local_244;
  char local_240 [256];
  undefined4 local_140;
  uint local_13c;
  char local_138 [256];
  undefined4 local_38;
  uint local_34;
  uint local_1c;
  int local_18;
  ushort local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8608;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00d991f0();
  local_8 = 0;
  iVar2 = FUN_00d98ff0(*(undefined4 *)(param_1 + 0x28));
  if (iVar2 == 0) {
    local_14 = (*DAT_0104d606)();
    local_1c = 0x409;
    local_18 = 0;
    while (iVar2 = FUN_00d992a0(), uVar1 = local_1c, local_18 < iVar2) {
      local_38 = 0x100;
      FUN_00d993e0(local_18,0,local_138,&local_38);
      local_34 = _atol(local_138);
      uVar1 = local_34;
      if (local_34 == local_14) break;
      if ((local_34 & 0x3ff) == (local_14 & 0x3ff)) {
        local_1c = local_34;
      }
      local_18 = local_18 + 1;
    }
    local_1c = uVar1;
    local_18 = 0;
    while (iVar2 = FUN_00d992a0(), local_18 < iVar2) {
      local_140 = 0x100;
      FUN_00d993e0(local_18,0,local_240,&local_140);
      local_13c = _atol(local_240);
      if (local_13c == local_1c) {
        local_244 = 1;
        while (iVar2 = FUN_00d992c0(), local_244 < iVar2) {
          local_248 = 0;
          iVar2 = FUN_00d99300(local_18,local_244,&local_24c,&local_248);
          if (iVar2 != 0) break;
          uVar3 = FUN_00c64f70(local_13c);
          uVar3 = FUN_00c64f30(local_244,local_13c,uVar3);
          _sprintf(local_650,s__s___04x_____s_0103d20c,uVar3);
          FUN_00c648a0(0,local_24c,local_650,0x10);
          local_244 = local_244 + 1;
        }
      }
      local_18 = local_18 + 1;
    }
    local_8 = 0xffffffff;
    FUN_00c63530();
    uVar3 = 1;
  }
  else {
    local_8 = 0xffffffff;
    FUN_00c63530();
    uVar3 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

