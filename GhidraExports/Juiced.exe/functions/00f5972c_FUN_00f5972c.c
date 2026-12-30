// FUN_00f5972c at 00f5972c

undefined4 FUN_00f5972c(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined1 local_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_00f591ec(local_c,6);
    local_c[0] = 0x12;
    local_8 = 0x24;
    iVar2 = (*param_1)(param_2,local_c,6,param_3,0x24);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

