// FUN_00f5978c at 00f5978c

undefined4 FUN_00f5978c(code *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  undefined1 local_10 [12];
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else if (param_3 == (int *)0x0) {
    uVar1 = 3;
  }
  else {
    FUN_00f591ec(local_10,10);
    local_10[0] = 0x25;
    FUN_00f591ec(&local_18,8);
    iVar2 = (*param_1)(param_2,local_10,10,&local_18,8);
    if (iVar2 == 0) {
      *param_3 = (uint)local_18 * 0x1000000 + (uint)local_17 * 0x10000 + (uint)local_16 * 0x100 +
                 (uint)local_15;
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

