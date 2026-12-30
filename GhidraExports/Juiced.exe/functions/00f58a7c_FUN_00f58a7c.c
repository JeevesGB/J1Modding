// FUN_00f58a7c at 00f58a7c

int __thiscall FUN_00f58a7c(int param_1,void *param_2,void *param_3,void *param_4)

{
  undefined1 local_448 [4];
  int local_444;
  char local_43d;
  undefined1 local_43c [8];
  int local_434;
  undefined1 local_38 [6];
  char local_32;
  char local_31;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [16];
  undefined1 local_10 [4];
  undefined1 *local_c;
  int local_8;
  
  local_444 = 1;
  local_8 = FUN_00f57adc(*(undefined4 *)(param_1 + 0x130));
  if (local_8 == 0) {
    local_444 = 1;
  }
  else {
    _memset(local_38,0,8);
    local_43d = (*(code *)0xcccccccc)(local_8,0x41018,0,0,local_38,8,local_448,0);
    if (local_43d != '\0') {
      _memset(local_43c,0,0x400);
      local_43d = (*(code *)0xcccccccc)(local_8,0x4100c,0,0,local_43c,0x400,local_448,0);
      if (local_43d != '\0') {
        for (local_c = local_43c + local_434; (local_c[1] != local_32 || (local_c[2] != local_31));
            local_c = local_43c + *(int *)(local_c + 8)) {
          if (*(int *)(local_c + 8) == 0) goto LAB_00f58bce;
        }
        local_444 = 0;
        FUN_00f5e24c(local_30,local_c + 0xc,0x24);
      }
    }
LAB_00f58bce:
    if (local_444 == 0) {
      _memset(param_2,0,9);
      _memset(param_3,0,0x11);
      _memset(param_4,0,5);
      FUN_00f5e24c(param_2,local_28,8);
      FUN_00f5e24c(param_3,local_20,0x10);
      FUN_00f5e24c(param_4,local_10,4);
    }
  }
  return local_444;
}

