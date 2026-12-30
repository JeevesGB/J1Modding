// FUN_007bb9e0 at 007bb9e0

undefined4 FUN_007bb9e0(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (param_3 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    if ((*param_3 & 0x80000000) == 0) {
      local_8 = FUN_007bba40(param_2 + 2 + *param_3);
    }
    else {
      local_8 = *param_3 & 0x80000000;
    }
    uVar1 = FUN_007bbaa0(param_1,local_8);
  }
  return uVar1;
}

