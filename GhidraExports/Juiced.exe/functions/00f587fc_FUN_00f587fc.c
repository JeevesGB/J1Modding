// FUN_00f587fc at 00f587fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00f587fc(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  uVar1 = 0;
  local_c = 0;
  local_8 = FUN_00f57adc(*(undefined4 *)(param_1 + 0x130));
  if (local_8 == 0) {
    uVar1 = 1;
  }
  else if (param_4 < 0x800) {
    uVar1 = 1;
  }
  else {
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_18 = param_2 << 0xb;
    local_14 = 0;
    (*FUN_0041d06a)(local_8,param_3,0x800,&local_c,&local_20,param_1,uVar1);
    if (local_c < 0x800) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

