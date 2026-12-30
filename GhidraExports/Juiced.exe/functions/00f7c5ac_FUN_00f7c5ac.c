// FUN_00f7c5ac at 00f7c5ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_00f7c5ac(undefined4 param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  ulong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_244 [4];
  undefined1 local_240 [268];
  uint local_134;
  undefined1 local_130 [268];
  int local_24;
  int local_20;
  ulong local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010a7e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00f7f71c(param_1);
  local_8 = 0;
  local_14 = 1;
  local_20 = param_5;
  local_24 = 0;
  iVar2 = FUN_00f7bdfc(param_2);
  local_24 = iVar2;
  if (-1 < iVar2) {
LAB_00f7c62e:
    if (*param_2 == '}') goto LAB_00f7cd94;
    local_14 = 1;
    iVar2 = (*_DAT_10011068)(param_2,_DAT_10011218);
    local_134 = (uint)(iVar2 == 0);
    iVar2 = (*_DAT_10011068)(param_2,_DAT_100111fc);
    if ((iVar2 == 0) || (local_134 != 0)) {
      local_24 = FUN_00f7bdfc(param_2);
      if (local_24 < 0) goto LAB_00f7cd94;
      if (param_4 == 0) goto LAB_00f7c7c9;
      FUN_00f7f71c();
      local_8._0_1_ = 1;
      iVar2 = FUN_00f7c55c(param_2,0x5c);
      if (iVar2 == 0) {
        iVar2 = FUN_00f7d91c(param_2);
        if (iVar2 != 0) {
          FUN_00f7ce5c(param_3);
          FUN_00f7cfbc(param_2);
          FUN_00f7ce2c();
        }
        if (local_134 == 0) {
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00f7ce0c();
          goto LAB_00f7c7c9;
        }
        local_24 = FUN_00f7bdfc(param_2);
        if (local_24 < 0) {
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00f7ce0c();
        }
        else {
          local_24 = FUN_00f7d9bc(param_2);
          if (-1 < local_24) {
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_00f7ce0c();
            uVar1 = local_1c;
            goto LAB_00f7cd31;
          }
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00f7ce0c();
        }
        goto LAB_00f7cd94;
      }
      iVar2 = FUN_00f7bcec(0x211);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00f7ce0c();
      local_8 = 0xffffffff;
      FUN_00f7ce0c();
      goto LAB_00f7cdb2;
    }
LAB_00f7c7c9:
    iVar2 = (*_DAT_10011068)(param_2,_DAT_1001120c);
    if (iVar2 == 0) {
      local_14 = 0;
      local_24 = FUN_00f7bdfc(param_2);
      if (local_24 < 0) goto LAB_00f7cd94;
    }
    iVar2 = (*_DAT_10011068)(param_2,_DAT_100111ec);
    if (iVar2 == 0) {
      local_24 = FUN_00f7bdfc(local_240);
      if ((local_24 < 0) || (local_24 = FUN_00f7bdfc(param_2), local_24 < 0)) goto LAB_00f7cd94;
      if (*param_2 != '=') {
        iVar2 = FUN_00f7bcec(0x206);
        local_8 = 0xffffffff;
        FUN_00f7ce0c();
        goto LAB_00f7cdb2;
      }
      if (param_4 != 0) {
        FUN_00f7f71c();
        local_8._0_1_ = 2;
        FUN_00f7ce5c(param_3);
        local_24 = FUN_00f7d0ac(local_244,local_240,param_2);
        FUN_00f7ce2c();
        iVar2 = local_24;
        if (-1 < local_24) {
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00f7ce0c();
          uVar1 = local_1c;
          goto LAB_00f7cd31;
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00f7ce0c();
        local_8 = 0xffffffff;
        FUN_00f7ce0c();
        goto LAB_00f7cdb2;
      }
      if ((param_5 == 0) && (local_14 != 0)) {
        FUN_00f7f71c();
        local_1c = FUN_00f7cf6c(param_3,0,0x20006);
        if (local_1c != 0) {
          local_24 = _HRESULT_FROM_WIN32(local_1c);
          FUN_00f7ce0c();
          goto LAB_00f7cd94;
        }
        local_1c = FUN_00f7ce9c(local_240);
        if ((local_1c != 0) && (local_1c != 2)) {
          local_24 = _HRESULT_FROM_WIN32(local_1c);
          FUN_00f7ce0c();
          goto LAB_00f7cd94;
        }
        FUN_00f7ce0c();
      }
      local_24 = FUN_00f7d9bc(param_2);
joined_r0x00f7c9f2:
      if (local_24 < 0) goto LAB_00f7cd94;
      goto LAB_00f7c62e;
    }
    iVar2 = FUN_00f7c55c(param_2,0x5c);
    if (iVar2 != 0) {
      iVar2 = FUN_00f7bcec(0x211);
      local_8 = 0xffffffff;
      FUN_00f7ce0c();
      goto LAB_00f7cdb2;
    }
    if (param_4 == 0) {
      if (param_5 == 0) {
        local_1c = FUN_00f7cf6c(param_3,param_2,0x20019);
      }
      else {
        local_1c = 2;
      }
      if (local_1c != 0) {
        param_5 = 1;
      }
      (*_DAT_1001106c)(local_130,param_2,0x104);
      local_24 = FUN_00f7bdfc(param_2);
      if (((local_24 < 0) || (local_24 = FUN_00f7d9bc(param_2), local_24 < 0)) ||
         ((*param_2 == '{' &&
          (((local_24 = FUN_00f7c5ac(param_2,local_18,0,param_5), local_24 < 0 && (param_5 == 0)) ||
           (local_24 = FUN_00f7bdfc(param_2), local_24 < 0)))))) goto LAB_00f7cd94;
      param_5 = local_20;
      if (local_1c == 2) goto LAB_00f7c62e;
      if (local_1c != 0) {
        if (local_20 == 0) goto LAB_00f7cc25;
        goto LAB_00f7c62e;
      }
      if (local_20 != 0) {
        uVar3 = FUN_00f7f6ac();
        iVar2 = FUN_00f7d96c(uVar3);
        if (iVar2 != 0) {
          iVar2 = FUN_00f7d91c(local_130);
          if ((iVar2 != 0) && (local_14 != 0)) {
            FUN_00f7cfbc(local_130);
          }
          goto LAB_00f7c62e;
        }
      }
      local_1c = ATL::CRegKey::Close((CRegKey *)&local_18);
      if (local_1c != 0) {
        iVar2 = _HRESULT_FROM_WIN32(local_1c);
        local_8 = 0xffffffff;
        FUN_00f7ce0c();
        goto LAB_00f7cdb2;
      }
      uVar1 = 0;
      if (local_14 != 0) {
        FUN_00f7f71c();
        FUN_00f7ce5c(param_3);
        local_1c = FUN_00f7ce7c(local_130);
        FUN_00f7ce2c();
        if (local_1c == 0) {
          FUN_00f7ce0c();
          uVar1 = local_1c;
          goto LAB_00f7cd31;
        }
        local_24 = _HRESULT_FROM_WIN32(local_1c);
        FUN_00f7ce0c();
        goto LAB_00f7cd94;
      }
    }
    else {
      local_1c = FUN_00f7cf6c(param_3,param_2,0x2001f);
      if (((local_1c != 0) && (local_1c = FUN_00f7cf6c(param_3,param_2,0x20019), local_1c != 0)) &&
         (local_1c = FUN_00f7cefc(param_3,param_2,0,0,0x2001f,0,0), local_1c != 0)) {
        iVar2 = _HRESULT_FROM_WIN32(local_1c);
        local_8 = 0xffffffff;
        FUN_00f7ce0c();
        goto LAB_00f7cdb2;
      }
      local_24 = FUN_00f7bdfc(param_2);
      if ((local_24 < 0) ||
         ((uVar1 = local_1c, *param_2 == '=' &&
          (local_24 = FUN_00f7d0ac(&local_18,0,param_2), uVar1 = local_1c, local_24 < 0))))
      goto LAB_00f7cd94;
    }
LAB_00f7cd31:
    local_1c = uVar1;
    if (((param_4 != 0) && (*param_2 == '{')) && (iVar2 = (*_DAT_1001103c)(param_2), iVar2 == 1)) {
      local_24 = FUN_00f7c5ac(param_2,local_18,param_4,0);
      if (-1 < local_24) {
        local_24 = FUN_00f7bdfc(param_2);
        goto joined_r0x00f7c9f2;
      }
      goto LAB_00f7cd94;
    }
    goto LAB_00f7c62e;
  }
  local_8 = 0xffffffff;
  FUN_00f7ce0c();
LAB_00f7cdb2:
  *unaff_FS_OFFSET = local_10;
  return iVar2;
LAB_00f7cc25:
  local_24 = _HRESULT_FROM_WIN32(local_1c);
LAB_00f7cd94:
  iVar2 = local_24;
  local_8 = 0xffffffff;
  FUN_00f7ce0c();
  goto LAB_00f7cdb2;
}

