// FUN_00b8ba50 at 00b8ba50

undefined4 __thiscall FUN_00b8ba50(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = FUN_00b8ad40(*(undefined4 *)(param_1 + 0x130));
  uVar1 = (*DAT_0104d6de)(local_8,0x2d4800,0,0,0,0,local_10,0);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
  }
  return 0;
}

