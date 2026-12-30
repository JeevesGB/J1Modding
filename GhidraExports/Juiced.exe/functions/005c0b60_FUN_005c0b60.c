// FUN_005c0b60 at 005c0b60

uint __thiscall FUN_005c0b60(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = _rand();
    *(uint *)(param_1 + 0x60) = uVar1 % param_2 - (param_2 >> 1);
    return uVar1 / param_2;
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 0;
}

