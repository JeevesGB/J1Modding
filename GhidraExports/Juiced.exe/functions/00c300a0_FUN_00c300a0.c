// FUN_00c300a0 at 00c300a0

undefined4 FUN_00c300a0(int param_1)

{
  undefined4 uVar1;
  undefined *local_8;
  
  local_8 = (undefined *)0x0;
  if (param_1 == 0) {
    local_8 = &DAT_00f934f8;
  }
  if (local_8 == (undefined *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_00a67870(local_8);
    FUN_00c302f0(s_temp_ani_010392b4);
    uVar1 = FUN_00c30250();
  }
  return uVar1;
}

