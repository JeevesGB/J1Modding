// FUN_0084ce50 at 0084ce50

int FUN_0084ce50(int param_1)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18 [5];
  
  local_1c = 0x14;
  local_2c = 10;
  local_28 = *(undefined4 *)(param_1 + 0xc);
  local_24 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = (**(code **)(param_1 + 8))(param_1,&local_2c,0xc,local_18,&local_1c);
  if (iVar1 != -0x4afd3409) {
    local_18[0] = iVar1;
  }
  return local_18[0];
}

