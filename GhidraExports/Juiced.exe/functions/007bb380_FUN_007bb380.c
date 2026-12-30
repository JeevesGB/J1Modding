// FUN_007bb380 at 007bb380

undefined4 FUN_007bb380(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char local_9;
  int local_8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
      bVar1 = *(byte *)(param_1 + local_8);
      if (bVar1 < 8) {
        local_9 = bVar1 + 0x32;
      }
      else if ((bVar1 < 8) || (0xf < bVar1)) {
        if ((bVar1 < 0x10) || (0x14 < bVar1)) {
          if ((bVar1 < 0x15) || (0x1f < bVar1)) {
            return 0;
          }
          local_9 = bVar1 + 0x3b;
        }
        else {
          local_9 = bVar1 + 0x3a;
        }
      }
      else {
        local_9 = bVar1 + 0x39;
      }
      *(char *)(param_2 + local_8) = local_9;
    }
    uVar2 = 1;
  }
  return uVar2;
}

