// FUN_00682db5 at 00682db5

undefined4 FUN_00682db5(int param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0x73500000) || (param_1 == 0x73600000)) || (param_1 == 0x73700000)) ||
     ((param_1 == 0x73800000 || (param_1 == 0x10f00000)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

