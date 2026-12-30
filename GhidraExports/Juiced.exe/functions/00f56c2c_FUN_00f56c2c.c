// FUN_00f56c2c at 00f56c2c

uint __thiscall FUN_00f56c2c(undefined4 param_1,char param_2)

{
  uint uVar1;
  char local_10 [12];
  
  uVar1 = (uint)param_2;
  if (uVar1 != 0x20) {
    _sprintf(local_10,(char *)0x41e11c,(int)param_2,param_1);
    uVar1 = (*(code *)0xd4e90076)(local_10);
    if (uVar1 == 5) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}

