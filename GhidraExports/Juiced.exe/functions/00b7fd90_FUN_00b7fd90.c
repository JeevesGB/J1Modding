// FUN_00b7fd90 at 00b7fd90

undefined4 FUN_00b7fd90(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (((param_2 == 0) || (param_1 == (code *)0x0)) || (param_3 == 0)) {
    uVar1 = 3;
  }
  else {
    local_8 = 0x104;
    uVar1 = (*param_1)(param_2,2,0,0,param_3,&local_8);
  }
  return uVar1;
}

