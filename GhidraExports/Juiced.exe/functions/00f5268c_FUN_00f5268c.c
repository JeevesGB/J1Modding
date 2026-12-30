// FUN_00f5268c at 00f5268c

uint __thiscall FUN_00f5268c(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (*(code *)0xd0a19c00)(*(undefined4 *)(param_1 + 0x24),param_2);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

