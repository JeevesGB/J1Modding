// FUN_0064ebb5 at 0064ebb5

undefined4 __thiscall FUN_0064ebb5(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  param_3 = param_3 * 4;
  param_2 = param_2 * 4;
  if (((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 4) ==
        *(int *)(*(int *)(param_3 + *(int *)(param_1 + 0x14)) + 4)) &&
      (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 8) ==
       *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3) + 8))) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 0xc) ==
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3) + 0xc))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

