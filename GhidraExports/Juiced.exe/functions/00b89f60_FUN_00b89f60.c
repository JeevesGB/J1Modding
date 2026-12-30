// FUN_00b89f60 at 00b89f60

uint __thiscall FUN_00b89f60(undefined4 param_1,char param_2)

{
  uint uVar1;
  char local_10 [12];
  
  uVar1 = (uint)param_2;
  if (uVar1 != 0x20) {
    _sprintf(local_10,&DAT_01035a54,(int)param_2,param_1);
    uVar1 = (*DAT_0104d6ee)(local_10);
    if (uVar1 == 5) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}

