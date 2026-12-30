// FUN_00f5b82c at 00f5b82c

undefined4 FUN_00f5b82c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_5 == 0) {
      param_5 = param_1;
    }
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      *(byte *)(param_5 + local_8) =
           *(byte *)(param_1 + local_8) ^ *(byte *)(param_3 + local_8 % param_4);
    }
    uVar1 = 1;
  }
  return uVar1;
}

