// FUN_00b8a310 at 00b8a310

undefined4 FUN_00b8a310(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [8];
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_00b8a360(local_c,6);
    local_c[0] = 0;
    iVar2 = (*param_1)(param_2,local_c,6,param_3,param_4);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

