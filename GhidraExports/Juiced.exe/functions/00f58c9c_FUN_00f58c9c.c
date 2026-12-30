// FUN_00f58c9c at 00f58c9c

undefined4 __thiscall FUN_00f58c9c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = FUN_00f57adc(*(undefined4 *)(param_1 + 0x130));
  uVar1 = (*(code *)0xcccccccc)(local_8,0x2d4800,0,0,0,0,local_10,0);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
  }
  return 0;
}

