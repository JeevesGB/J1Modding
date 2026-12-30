// FUN_0084ceb0 at 0084ceb0

int FUN_0084ceb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18 [5];
  
  local_1c = 0x14;
  local_34 = 0xb;
  local_30 = *(undefined4 *)(param_1 + 0xc);
  local_2c = *(undefined4 *)(param_1 + 0x10);
  local_28 = param_2;
  local_24 = param_3;
  iVar1 = (**(code **)(param_1 + 8))(param_1,&local_34,0x14,local_18,&local_1c);
  if (iVar1 != -0x4afd3409) {
    local_18[0] = iVar1;
  }
  return local_18[0];
}

