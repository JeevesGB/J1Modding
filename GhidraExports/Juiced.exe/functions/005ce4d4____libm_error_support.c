// ___libm_error_support at 005ce4d4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___libm_error_support
   
   Library: Visual Studio 2003 Release */

void ___libm_error_support(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined **local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  if (0xa1 < param_4) {
    if (param_4 < 0x3eb) {
      if (param_4 != 0x3ea) {
        if (param_4 == 0xa2) {
          local_28 = 4;
          goto LAB_005ce686;
        }
        if (param_4 == 0xa6) {
          local_28 = 3;
          local_24 = (undefined **)0x6c9cc0;
        }
        else {
          if (param_4 != 0xaa) {
            if (param_4 == 0xab) {
              local_24 = (undefined **)&DAT_006c9cc8;
              goto LAB_005ce71f;
            }
            if (param_4 == 1000) {
              local_24 = (undefined **)&DAT_006c9cd4;
            }
            else {
              if (param_4 != 0x3e9) {
                return;
              }
              local_24 = (undefined **)0x6c9cd8;
            }
            goto LAB_005ce715;
          }
          local_28 = 2;
          local_24 = (undefined **)&DAT_006c9cc8;
        }
        goto LAB_005ce68d;
      }
      local_24 = &PTR_DAT_006c9ce0;
    }
    else if (param_4 == 0x3eb) {
      local_24 = (undefined **)&DAT_006c9c98;
    }
    else if (param_4 == 0x3ec) {
      local_24 = (undefined **)&DAT_006c9ca0;
    }
    else if (param_4 == 0x3ed) {
      local_24 = (undefined **)0x6c9ca8;
    }
    else {
      if (param_4 == 0x3ee) goto LAB_005ce6ed;
      if (param_4 != 0x3ef) {
        return;
      }
      local_24 = (undefined **)&DAT_006c9cb0;
    }
LAB_005ce715:
    *param_3 = *param_1;
    goto LAB_005ce71f;
  }
  if (param_4 == 0xa1) {
    local_28 = 3;
LAB_005ce686:
    local_24 = (undefined **)&DAT_006c9cb8;
    goto LAB_005ce68d;
  }
  if (param_4 < 0x19) {
    if (param_4 == 0x18) {
      local_28 = 3;
      goto LAB_005ce57e;
    }
    if (param_4 == 2) {
      local_28 = 2;
      local_24 = (undefined **)&DAT_006c9cd4;
    }
    else {
      if (param_4 == 3) {
        local_24 = (undefined **)&DAT_006c9cd4;
LAB_005ce71f:
        local_20 = *param_1;
        local_28 = 1;
        local_18 = *param_2;
        local_10 = *param_3;
        iVar1 = (*(code *)PTR_FUN_00703550)(&local_28);
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)FUN_005d1829();
          *puVar2 = 0x21;
        }
        goto LAB_005ce752;
      }
      if (param_4 == 8) {
        local_28 = 2;
        local_24 = (undefined **)0x6c9cd8;
      }
      else {
        if (param_4 == 9) {
          local_24 = (undefined **)0x6c9cd8;
          goto LAB_005ce71f;
        }
        if (param_4 != 0xe) {
          if (param_4 != 0xf) {
            return;
          }
          local_24 = &PTR_DAT_006c9ce0;
          goto LAB_005ce5cb;
        }
        local_28 = 3;
        local_24 = &PTR_DAT_006c9ce0;
      }
    }
  }
  else {
    if (param_4 == 0x19) {
      local_24 = &PTR_DAT_006c9cd0;
LAB_005ce5cb:
      local_20 = *param_1;
      local_18 = *param_2;
      local_10 = *param_3;
      local_28 = 4;
      (*(code *)PTR_FUN_00703550)(&local_28);
      goto LAB_005ce752;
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
        local_24 = &PTR_DAT_006c9cd0;
        goto LAB_005ce715;
      }
LAB_005ce6ed:
      local_24 = &PTR_DAT_006c9cd0;
      goto LAB_005ce71f;
    }
    local_28 = 2;
LAB_005ce57e:
    local_24 = &PTR_DAT_006c9cd0;
  }
LAB_005ce68d:
  local_20 = *param_1;
  local_18 = *param_2;
  local_10 = *param_3;
  iVar1 = (*(code *)PTR_FUN_00703550)(&local_28);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_005d1829();
    *puVar2 = 0x22;
  }
LAB_005ce752:
  *param_3 = local_10;
  return;
}

