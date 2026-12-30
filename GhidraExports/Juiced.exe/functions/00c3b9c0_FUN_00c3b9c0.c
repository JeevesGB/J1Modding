// FUN_00c3b9c0 at 00c3b9c0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_00c3b9c0(int param_1,char *param_2)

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
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8396;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xc3b9e2;
  local_1024 = param_2;
  local_101d = '\0';
  local_14 = _strlen(param_2);
  local_101c = (char *)0x0;
  FUN_00c3bd70();
  if (*(char *)(param_1 + 6) != '\0') {
    local_1028 = (char *)FUN_00c560b0(param_2,&DAT_0103b2d0);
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
          _memcpy(local_1018,local_1024,(size_t)local_101c);
        }
        else {
          _memcpy(local_1018,local_1024 + 1,(size_t)(local_101c + -2));
        }
        uVar1 = FUN_00c3b7a0(local_1018,*(undefined1 *)(param_1 + 7));
        local_8 = 0;
        FUN_00c3bd90(uVar1);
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
      _memcpy(local_1018,local_1024,(size_t)local_101c);
    }
    else {
      _memcpy(local_1018,local_1024 + 1,(size_t)(local_101c + -2));
    }
    uVar1 = FUN_00c3b7a0(local_1018,*(undefined1 *)(param_1 + 7));
    local_8 = 1;
    FUN_00c3bd90(uVar1);
    local_8 = 0xffffffff;
    exception::~exception(local_103c);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

