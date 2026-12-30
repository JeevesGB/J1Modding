// FUN_00f5797c at 00f5797c

undefined4 __thiscall
FUN_00f5797c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  uint local_6c;
  undefined2 local_64;
  byte local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  byte local_5d;
  undefined1 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [20];
  undefined1 local_34 [36];
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  _memset(&local_64,0,0x50);
  local_64 = 0x2c;
  local_61 = 0;
  local_60 = 0;
  local_5f = 0;
  local_5e = (undefined1)param_3;
  local_50 = param_4;
  local_4c = 0x30;
  local_5d = 0x18;
  local_5c = 1;
  local_58 = param_5;
  local_54 = 1000;
  FUN_00f5e24c(local_48,param_2,param_3);
  local_8 = FUN_00f57adc(*(undefined4 *)(param_1 + 0x130));
  if (local_8 == 0) {
    uVar1 = 1;
  }
  else {
    local_c = (*(code *)0xcccccccc)(local_8,0x4d014,&local_64,0x50,&local_64,0x50,&local_10,0);
    if (local_c == 0) {
      *(undefined4 *)(param_1 + 4) = 2;
      uVar1 = (*(code *)0x6274e99d)();
      *(undefined4 *)(param_1 + 8) = uVar1;
      _strncpy((char *)(param_1 + 0xc),"",0x20);
      uVar1 = 1;
    }
    else if (local_62 == 0) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 4) = 1;
      if (local_5d < 0x20) {
        local_6c = (uint)local_5d;
      }
      else {
        local_6c = 0x20;
      }
      *(uint *)(param_1 + 0xc) = local_6c;
      *(uint *)(param_1 + 8) = (uint)local_62;
      FUN_00f5e24c(param_1 + 0x10,local_34,*(undefined4 *)(param_1 + 0xc));
      uVar1 = 1;
    }
  }
  return uVar1;
}

