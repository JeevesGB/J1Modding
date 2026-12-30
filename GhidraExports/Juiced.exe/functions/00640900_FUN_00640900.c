// FUN_00640900 at 00640900

undefined4 FUN_00640900(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  if (((iVar2 == 0xcd) || (iVar2 == 0xce)) && (param_1[0x10] == 0)) {
    if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x43;
      (*(code *)*puVar1)(param_1);
    }
    (**(code **)(param_1[0x6a] + 4))(param_1);
    param_1[5] = 0xd2;
  }
  else if (iVar2 == 0xcf) {
    param_1[5] = 0xd2;
  }
  else if (iVar2 != 0xd2) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)(param_1);
  }
  iVar2 = *(int *)(param_1[0x6e] + 0x14);
  while( true ) {
    if (iVar2 != 0) {
      (**(code **)(param_1[6] + 0x18))(param_1);
      FUN_00674950(param_1);
      return 1;
    }
    iVar2 = (**(code **)param_1[0x6e])(param_1);
    if (iVar2 == 0) break;
    iVar2 = *(int *)(param_1[0x6e] + 0x14);
  }
  return 0;
}

