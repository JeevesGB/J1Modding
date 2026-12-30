// FUN_00f5963c at 00f5963c

undefined4 FUN_00f5963c(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_18 [4];
  undefined1 local_14;
  undefined1 local_10 [12];
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_00f591ec(local_18,6);
    local_18[0] = 0x15;
    local_14 = 0xc;
    FUN_00f596ac(local_10,param_3);
    iVar2 = (*param_1)(param_2,local_18,6,local_10,0xc);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

