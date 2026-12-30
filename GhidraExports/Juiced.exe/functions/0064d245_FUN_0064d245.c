// FUN_0064d245 at 0064d245

undefined4 __thiscall FUN_0064d245(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == param_3) ||
     ((*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + param_3 * 4) + 0x40) &
      *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) + 0x40)) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

