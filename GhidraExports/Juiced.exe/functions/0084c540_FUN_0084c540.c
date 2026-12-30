// FUN_0084c540 at 0084c540

int FUN_0084c540(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = 0x3694233b;
  }
  else {
    local_24 = 0x1c;
    local_34 = 1;
    local_30 = *(undefined4 *)(param_1 + 0xc);
    local_2c = *(undefined4 *)(param_1 + 0x10);
    iVar1 = (**(code **)(param_1 + 8))(param_1,&local_34,0xc,&local_20,&local_24);
    if (iVar1 == -0x4afd3409) {
      *param_2 = local_1c;
      param_2[1] = local_18;
      iVar1 = local_20;
    }
  }
  return iVar1;
}

