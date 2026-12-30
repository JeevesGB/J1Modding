// FUN_00f67d5c at 00f67d5c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_00f67d5c(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  exception local_103c [8];
  exception local_1034 [8];
  int local_102c;
  char *local_1028;
  char *local_1024;
  char local_101d;
  char *local_101c;
  undefined1 local_1018 [4100];
  size_t local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41cb66;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xf67d7e;
  local_1024 = param_2;
  local_101d = '\0';
  local_14 = _strlen(param_2);
  local_101c = (char *)0x0;
  FUN_00f6819c();
  if (*(char *)(param_1 + 6) != '\0') {
    local_1028 = (char *)FUN_00f5de9c(param_2,&DAT_00421ea8);
    if (local_1028 != (char *)0x0) {
      _strncpy((char *)(param_1 + 8),local_1028,0x200);
      *local_1028 = '\0';
    }
  }
  for (local_102c = 0; local_102c < (int)local_14; local_102c = local_102c + 1) {
    if ((*(char *)(param_1 + 5) != '\0') && (param_2[local_102c] == '\"')) {
      local_101d = '\x01' - (local_101d != '\0');
    }
    if ((param_2[local_102c] == *(char *)(param_1 + 4)) && (local_101d == '\0')) {
      local_101c = param_2 + (local_102c - (int)local_1024);
      if (0 < (int)local_101c) {
        _memset(local_1018,0,0x1000);
        if (((*(char *)(param_1 + 5) == '\0') || (*local_1024 != '\"')) ||
           (local_1024[(int)(local_101c + -1)] != '\"')) {
          FUN_00f5e24c(local_1018,local_1024,local_101c);
        }
        else {
          FUN_00f5e24c(local_1018,local_1024 + 1,local_101c + -2);
        }
        uVar1 = FUN_00f67b2c(local_1018,*(undefined1 *)(param_1 + 7));
        local_8 = 0;
        FUN_00f6812c(uVar1);
        local_8 = 0xffffffff;
        exception::~exception(local_1034);
      }
      local_1024 = param_2 + local_102c + 1;
    }
  }
  local_101c = param_2 + (local_102c - (int)local_1024);
  if (0 < (int)local_101c) {
    _memset(local_1018,0,0x1000);
    if (((*(char *)(param_1 + 5) == '\0') || (*local_1024 != '\"')) ||
       (local_1024[(int)(local_101c + -1)] != '\"')) {
      FUN_00f5e24c(local_1018,local_1024,local_101c);
    }
    else {
      FUN_00f5e24c(local_1018,local_1024 + 1,local_101c + -2);
    }
    uVar1 = FUN_00f67b2c(local_1018,*(undefined1 *)(param_1 + 7));
    local_8 = 1;
    FUN_00f6812c(uVar1);
    local_8 = 0xffffffff;
    exception::~exception(local_103c);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

