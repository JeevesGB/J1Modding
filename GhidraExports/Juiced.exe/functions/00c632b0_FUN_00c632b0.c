// FUN_00c632b0 at 00c632b0

int __thiscall FUN_00c632b0(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_1d4;
  undefined4 local_1d0;
  int local_1cc;
  undefined1 local_1c8 [128];
  char local_148 [260];
  undefined4 local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8548;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  if (param_2 == 0) {
    param_2 = (*DAT_0104d606)();
    param_2 = param_2 & 0xffff;
  }
  FUN_00d991f0();
  local_8 = 0;
  local_38 = 0;
  local_30 = 0xffffffff;
  FUN_00b17300(param_4);
  local_14 = FUN_00d98ff0(*(undefined4 *)(param_1 + 0x28));
  if (local_14 == 0) {
    local_34 = -1;
    local_18 = 0xffffffff;
    local_3c = 0;
    local_14 = 0;
    while( true ) {
      iVar1 = FUN_00d992a0();
      if (iVar1 <= local_3c) break;
      local_44 = 0x100;
      FUN_00d993e0(local_3c,0,local_148,&local_44);
      local_40 = _atol(local_148);
      if (local_40 == param_2) {
        local_38 = 1;
        local_34 = local_3c;
        local_18 = local_40;
        break;
      }
      if ((local_40 & 0x3ff) == (param_2 & 0x3ff)) {
        local_38 = 2;
        local_34 = local_3c;
        local_18 = local_40;
      }
      local_3c = local_3c + 1;
    }
    if (local_38 == 0) {
      local_34 = 0;
    }
    if (-1 < local_34) {
      FUN_00c63270(local_18,param_4);
      if (param_3 != (undefined4 *)0x0) {
        uVar2 = FUN_00c63290(param_4);
        *param_3 = uVar2;
      }
      uVar2 = param_4;
      uVar3 = FUN_00c2faa0(&DAT_0103d1f4,local_1c8,0x80,param_4);
      FUN_00c63210(uVar3,uVar2);
      local_1cc = 1;
      while( true ) {
        iVar1 = FUN_00d992c0();
        if (iVar1 <= local_1cc) break;
        local_1d0 = 0;
        iVar1 = FUN_00d99300(local_34,local_1cc,&local_1d4,&local_1d0);
        if (iVar1 != 0) {
          local_8 = 0xffffffff;
          FUN_00c63530();
          iVar1 = 0xf;
          goto LAB_00c6351f;
        }
        FUN_00c63210(local_1d4,param_4);
        local_1cc = local_1cc + 1;
      }
    }
    iVar1 = local_38;
    local_8 = 0xffffffff;
    FUN_00c63530();
  }
  else {
    local_8 = 0xffffffff;
    FUN_00c63530();
    iVar1 = 8;
  }
LAB_00c6351f:
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}

