// FUN_00650153 at 00650153

uint FUN_00650153(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0064ffb4(param_2,param_3);
  if (uVar1 == 0) {
    if (param_1 < param_2) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = (uint)(param_2 < param_1);
    }
  }
  return uVar1;
}

