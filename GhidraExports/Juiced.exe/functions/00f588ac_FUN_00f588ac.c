// FUN_00f588ac at 00f588ac

undefined4 __thiscall
FUN_00f588ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined1 local_e4 [12];
  int local_d8;
  int local_d4;
  int local_d0;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  int local_8;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  _memset(local_e4,0,200);
  local_8 = FUN_00f57adc(*(undefined4 *)(param_1 + 0x130));
  if (local_8 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = (*(code *)0xcccccccc)(local_8,0x2d1400,&local_14,0xc,local_e4,200,&local_18,0);
    if (iVar2 == 0) {
      uVar1 = 8;
    }
    else {
      if (local_d4 == 0) {
        local_e8 = (undefined1 *)0x0;
      }
      else {
        local_e8 = local_e4 + local_d4;
      }
      if (local_d0 == 0) {
        local_f8 = (undefined1 *)0x0;
      }
      else {
        local_f8 = local_e4 + local_d0;
      }
      if (local_d8 == 0) {
        local_f0 = (undefined1 *)0x0;
      }
      else {
        local_f0 = local_e4 + local_d8;
      }
      if (local_e8 != (undefined1 *)0x0) {
        FUN_00f5dd9c(param_3,local_e8);
      }
      if (local_f0 != (undefined1 *)0x0) {
        FUN_00f5dd9c(param_2,local_f0);
      }
      if (local_f8 != (undefined1 *)0x0) {
        FUN_00f5dd9c(param_4,local_f8);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}

