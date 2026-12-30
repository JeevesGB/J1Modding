// FUN_0084c480 at 0084c480

int FUN_0084c480(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74 [17];
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  if ((((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == (undefined4 *)0x0)) ||
     (param_4 == (int *)0x0)) {
    iVar1 = 0x3694233b;
  }
  else {
    local_30 = 0x28;
    local_84 = 7;
    local_80 = *(undefined4 *)(param_1 + 0xc);
    local_7c = *(undefined4 *)(param_1 + 0x10);
    puVar2 = local_74;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    local_78 = *param_3;
    iVar1 = (**(code **)(param_1 + 8))(param_1,&local_84,0x50,&local_2c,&local_30);
    if (iVar1 == -0x4afd3409) {
      *param_4 = local_2c;
      param_4[1] = local_28;
      param_4[2] = local_24;
      param_4[3] = local_20;
      param_4[4] = local_1c;
      param_4[5] = local_18;
      iVar1 = *param_4;
    }
  }
  return iVar1;
}

