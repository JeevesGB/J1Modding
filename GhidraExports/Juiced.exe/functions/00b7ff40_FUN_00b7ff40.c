// FUN_00b7ff40 at 00b7ff40

undefined4 FUN_00b7ff40(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 3;
  }
  else {
    local_8 = 0;
    uVar1 = (*param_1)(param_2,6,0,0,0,&local_8);
  }
  return uVar1;
}

