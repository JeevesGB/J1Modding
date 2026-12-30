// FUN_00b7fd10 at 00b7fd10

undefined4 FUN_00b7fd10(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 3;
  }
  else {
    local_8 = 4;
    uVar1 = (*param_1)(0,0,0,0,param_2,&local_8);
  }
  return uVar1;
}

