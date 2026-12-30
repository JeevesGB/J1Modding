// FUN_00f5959c at 00f5959c

undefined4 FUN_00f5959c(code *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_9;
  undefined1 local_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_00f591ec(local_10,10);
    local_10[0] = 0x43;
    if (param_5 != 0) {
      local_e = 2;
    }
    local_9 = (undefined1)((uint)param_4 >> 8);
    local_8 = (undefined1)param_4;
    if (param_3 != 0) {
      FUN_00f591ec(param_3,param_4);
      iVar2 = (*param_1)(param_2,local_10,10,param_3,param_4);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

