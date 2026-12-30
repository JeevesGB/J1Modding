// FUN_0084c6a0 at 0084c6a0

int FUN_0084c6a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18 [5];
  
  if (param_1 == 0) {
    local_18[0] = 0x3694233b;
  }
  else {
    local_1c = 0x14;
    local_30 = 5;
    local_2c = *(undefined4 *)(param_1 + 0xc);
    local_28 = *(undefined4 *)(param_1 + 0x10);
    local_24 = param_2;
    iVar1 = (**(code **)(param_1 + 8))(param_1,&local_30,0x10,local_18,&local_1c);
    if (iVar1 != -0x4afd3409) {
      local_18[0] = iVar1;
    }
  }
  return local_18[0];
}

