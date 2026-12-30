// ___libm_error_support at 00c5f3f9

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___libm_error_support
   
   Library: Visual Studio 2003 Release */

void ___libm_error_support(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined4 local_28;
  undefined **local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_00fc0fb0;
  if (0xa1 < param_4) {
    if (param_4 < 0x3eb) {
      if (param_4 != 0x3ea) {
        if (param_4 == 0xa2) {
          local_28 = 4;
          goto LAB_00c5f5ab;
        }
        if (param_4 == 0xa6) {
          local_28 = 3;
          local_24 = (undefined **)s_exp10_0103d148;
        }
        else {
          if (param_4 != 0xaa) {
            if (param_4 == 0xab) {
              local_24 = (undefined **)&DAT_0103d150;
              goto LAB_00c5f643;
            }
            if (param_4 == 1000) {
              local_24 = (undefined **)&DAT_0103c514;
            }
            else {
              if (param_4 != 0x3e9) {
                return;
              }
              local_24 = (undefined **)s_log10_0103c50c;
            }
            goto LAB_00c5f639;
          }
          local_28 = 2;
          local_24 = (undefined **)&DAT_0103d150;
        }
        goto LAB_00c5f5b2;
      }
      local_24 = &PTR_DAT_0103c51c;
    }
    else if (param_4 == 0x3eb) {
      local_24 = (undefined **)&DAT_0103c4dc;
    }
    else if (param_4 == 0x3ec) {
      local_24 = (undefined **)&DAT_0103c4b8;
    }
    else if (param_4 == 0x3ed) {
      local_24 = (undefined **)s_floor_0103c4b0;
    }
    else {
      if (param_4 == 0x3ee) goto LAB_00c5f611;
      if (param_4 != 0x3ef) {
        return;
      }
      local_24 = (undefined **)&DAT_0103c4a0;
    }
LAB_00c5f639:
    *param_3 = *param_1;
    goto LAB_00c5f643;
  }
  if (param_4 == 0xa1) {
    local_28 = 3;
LAB_00c5f5ab:
    local_24 = (undefined **)&DAT_0103d140;
    goto LAB_00c5f5b2;
  }
  if (param_4 < 0x19) {
    if (param_4 == 0x18) {
      local_28 = 3;
      goto LAB_00c5f4a3;
    }
    if (param_4 == 2) {
      local_28 = 2;
      local_24 = (undefined **)&DAT_0103c514;
    }
    else {
      if (param_4 == 3) {
        local_24 = (undefined **)&DAT_0103c514;
LAB_00c5f643:
        local_20 = *param_1;
        local_28 = 1;
        local_18 = *param_2;
        local_10 = *param_3;
        iVar1 = (*(code *)PTR_FUN_00fc1574)(&local_28);
        if (iVar1 == 0) {
          _DAT_00f187e8 = 0x21;
        }
        goto LAB_00c5f675;
      }
      if (param_4 == 8) {
        local_28 = 2;
        local_24 = (undefined **)s_log10_0103c50c;
      }
      else {
        if (param_4 == 9) {
          local_24 = (undefined **)s_log10_0103c50c;
          goto LAB_00c5f643;
        }
        if (param_4 != 0xe) {
          if (param_4 != 0xf) {
            return;
          }
          local_24 = &PTR_DAT_0103c51c;
          goto LAB_00c5f4f0;
        }
        local_28 = 3;
        local_24 = &PTR_DAT_0103c51c;
      }
    }
  }
  else {
    if (param_4 == 0x19) {
      local_24 = &PTR_DAT_0103c518;
LAB_00c5f4f0:
      local_20 = *param_1;
      local_18 = *param_2;
      local_10 = *param_3;
      local_28 = 4;
      (*(code *)PTR_FUN_00fc1574)(&local_28);
      goto LAB_00c5f675;
    }
    if (param_4 == 0x1a) {
      *param_3 = 0x3ff0000000000000;
      return;
    }
    if (param_4 != 0x1b) {
      if (param_4 != 0x1c) {
        if (param_4 != 0x1d) {
          return;
        }
        local_24 = &PTR_DAT_0103c518;
        goto LAB_00c5f639;
      }
LAB_00c5f611:
      local_24 = &PTR_DAT_0103c518;
      goto LAB_00c5f643;
    }
    local_28 = 2;
LAB_00c5f4a3:
    local_24 = &PTR_DAT_0103c518;
  }
LAB_00c5f5b2:
  local_20 = *param_1;
  local_18 = *param_2;
  local_10 = *param_3;
  iVar1 = (*(code *)PTR_FUN_00fc1574)(&local_28);
  if (iVar1 == 0) {
    _DAT_00f187e8 = 0x22;
  }
LAB_00c5f675:
  *param_3 = local_10;
  return;
}

