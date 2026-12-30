// FUN_00f57f7c at 00f57f7c

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_00f57f7c(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int local_9f0;
  undefined1 local_9ec [40];
  undefined1 auStack_9c4 [2015];
  char local_1e5;
  undefined4 local_1e4;
  undefined1 *local_1e0;
  int local_1d8;
  undefined1 local_1d4 [64];
  undefined1 local_194 [256];
  undefined1 local_94 [68];
  undefined4 local_50;
  undefined1 local_4c [64];
  int local_c [2];
  
  local_c[1] = 0;
  local_50 = 0;
  local_c[0] = 0;
  local_1e0 = (undefined1 *)0x0;
  local_1e4 = (**(code **)(*param_1 + 0x10))();
  (**(code **)(*param_1 + 0x14))(param_2);
  local_1d8 = (**(code **)(*param_1 + 0x24))(local_4c,local_1d4,local_94);
  if (local_1d8 == 0) {
    local_1d8 = (**(code **)(*param_1 + 0x40))(local_c);
    if ((local_1d8 == 0) && (local_c[0] != 0)) {
      local_1e5 = '\x01';
      local_1d8 = (**(code **)(*param_1 + 0x20))(&local_9f0);
      if (local_1d8 != 0) {
        local_1e5 = '\0';
      }
      if (local_1e5 != '\0') {
        local_1d8 = (**(code **)(*param_1 + 0x18))(local_9f0 + 0x10,local_9ec,0x800);
        if (local_1d8 != 0) {
          local_1e5 = '\0';
        }
        iVar2 = _memcmp(local_9ec,(void *)0x41e264,6);
        if (iVar2 != 0) {
          local_1e5 = '\0';
        }
      }
      if (local_1e5 != '\0') {
        _memset(local_194,0,0x100);
        FUN_00f5e24c(local_194,auStack_9c4,0x20);
        local_1e0 = local_194;
      }
    }
    (**(code **)(*param_1 + 0x14))(local_1e4);
    uVar1 = FUN_00f5584c(local_1e0,0,local_4c,local_1d4,local_94,local_c + 1,&local_50);
    if (param_3 == (undefined1 *)0x0) {
      local_1d8 = 1;
    }
    else {
      *param_3 = uVar1;
      local_1d8 = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 0x14))(local_1e4);
  }
  return local_1d8;
}

