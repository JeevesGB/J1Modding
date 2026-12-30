// FUN_00d9f690 at 00d9f690

undefined4 __thiscall FUN_00d9f690(uint *param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == (byte *)0x0) || (param_3 != 5)) {
    uVar1 = 0;
  }
  else {
    param_1[2] = *(uint *)(param_2 + 1);
    *param_1 = (uint)*param_2;
    uVar1 = 1;
  }
  return uVar1;
}

