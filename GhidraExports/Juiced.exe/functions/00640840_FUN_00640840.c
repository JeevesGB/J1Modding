// FUN_00640840 at 00640840

int FUN_00640840(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[5];
  iVar3 = 0;
  switch(iVar2) {
  case 200:
    (**(code **)(param_1[0x6e] + 4))(param_1);
    (**(code **)(param_1[6] + 8))(param_1);
    param_1[5] = 0xc9;
  case 0xc9:
    iVar3 = (**(code **)param_1[0x6e])(param_1);
    if (iVar3 == 1) {
      FUN_006406d0();
      param_1[5] = 0xca;
      return 1;
    }
    break;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar2 = (**(code **)param_1[0x6e])(param_1);
    return iVar2;
  default:
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)(param_1);
  }
  return iVar3;
}

