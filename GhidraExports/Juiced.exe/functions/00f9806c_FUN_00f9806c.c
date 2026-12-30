// FUN_00f9806c at 00f9806c

/* WARNING: Removing unreachable block (ram,0x00f98097) */
/* WARNING: Removing unreachable block (ram,0x00f98252) */

undefined4 FUN_00f9806c(void)

{
  void *_Memory;
  int iVar1;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined1 local_18 [16];
  int local_8;
  
  local_20 = 0x4165a8;
  local_24 = 0;
  local_34 = 0;
  local_28 = 0x890ccc80;
  local_24 = (*(code *)0x1824448d)(0,1,0,0);
  if (local_24 != 0) {
    while (_Memory = _malloc(0x14), _Memory != (void *)0x0) {
      iVar1 = (*(code *)0xe801c783)(_Memory,1);
      if (iVar1 == 0) {
        _free(_Memory);
        break;
      }
      iVar1 = FUN_007655c0(_Memory,1,0,0);
      if (iVar1 == 0) {
        _free(_Memory);
        break;
      }
      local_48 = 0xc;
      local_40 = 0;
      local_44 = _Memory;
      local_1c = (*(code *)0x4d5ae805)(local_20,0x40000003,6,0xff,0x1000,0x1000,0,&local_48);
      if (_Memory != (void *)0x0) {
        _free(_Memory);
      }
      if (local_1c == -1) break;
      _memset(local_18,0,0x14);
      local_8 = local_24;
      (*(code *)0x74c98518)(local_24);
      local_30 = (*(code *)0x244c8bff)(local_1c,local_18);
      if (local_30 != 0) break;
      local_3c = (*(code *)0x8bffff34)();
      if (local_3c == 0x3e5) {
        iVar1 = (*(code *)0xff3517e8)(2,&local_28,0,0xffffffff);
        if (iVar1 != 1) {
          if (iVar1 == 0) {
            local_34 = 1;
          }
          break;
        }
      }
      else if (local_3c != 0x217) break;
      local_30 = 1;
      local_2c = (*(code *)0x1c78300)(0,0,0x401a60,local_1c,0,local_38);
      if (local_2c == 0) break;
      (*(code *)0xe80574c9)(local_2c);
    }
  }
  (*(code *)0xe80574c9)(local_1c);
  (*(code *)0xe80574c9)(local_28);
  (*(code *)0xe80574c9)(local_24);
  return local_34;
}

