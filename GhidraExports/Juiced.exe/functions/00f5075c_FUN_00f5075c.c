// FUN_00f5075c at 00f5075c

undefined4 __thiscall FUN_00f5075c(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_00f5096c();
    if (uVar1 < param_2) {
      FUN_00f50e1c();
    }
    else {
      uVar2 = FUN_00f513fc(param_2);
      *(undefined4 *)(param_1 + 4) = uVar2;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      *(uint *)(param_1 + 0xc) = param_2 * 0x1fe + *(int *)(param_1 + 4);
    }
    uVar2 = 1;
  }
  return uVar2;
}

