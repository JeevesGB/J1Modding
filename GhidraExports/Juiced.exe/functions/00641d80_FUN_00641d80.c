// FUN_00641d80 at 00641d80

undefined4 FUN_00641d80(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
LAB_00641d90:
  if (param_1[0x69] == 0) {
    if (*(int *)(param_1[0x6f] + 0xc) == 0) {
      iVar3 = FUN_00641ce0(param_1);
    }
    else {
      iVar3 = FUN_00641bd0(param_1);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = param_1[0x69];
  switch(iVar3) {
  case 1:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x5c;
    *(int *)(iVar1 + 0x18) = iVar3;
    (**(code **)(iVar1 + 4))(param_1,1);
    param_1[0x69] = 0;
    goto LAB_00641d90;
  default:
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x44;
    puVar2[6] = iVar3;
    (*(code *)*puVar2)(param_1);
    goto LAB_00641f00;
  case 0xc0:
  case 0xc1:
    break;
  case 0xc2:
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x3c;
    puVar2[6] = iVar3;
    (*(code *)*puVar2)(param_1);
    param_1[0x69] = 0;
    goto LAB_00641d90;
  case 0xc4:
    iVar3 = FUN_00641080();
    if (iVar3 == 0) {
      return 0;
    }
    param_1[0x69] = 0;
    goto LAB_00641d90;
  case 0xc9:
    iVar3 = FUN_00640ae0();
    if (iVar3 == 0) {
      return 0;
    }
LAB_00641f00:
    param_1[0x69] = 0;
    goto LAB_00641d90;
  case 0xca:
    break;
  case 0xcc:
  case 0xdc:
    iVar3 = FUN_00641b20(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    param_1[0x69] = 0;
    goto LAB_00641d90;
  case 0xd8:
    iVar3 = FUN_00640a30();
    goto LAB_00641e14;
  case 0xd9:
    iVar3 = *param_1;
    *(undefined4 *)(iVar3 + 0x14) = 0x55;
    (**(code **)(iVar3 + 4))(param_1,1);
    param_1[0x69] = 0;
    return 2;
  case 0xda:
    iVar3 = FUN_00640dc0();
    if (iVar3 == 0) {
      return 0;
    }
    param_1[0x69] = 0;
    return 1;
  case 0xdb:
    iVar3 = FUN_00641400(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    param_1[0x69] = 0;
    goto LAB_00641d90;
  case 0xdd:
    iVar3 = FUN_00641650(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    param_1[0x69] = 0;
    goto LAB_00641d90;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar3 = (**(code **)(param_1[0x6f] + -0x360 + iVar3 * 4))(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    param_1[0x69] = 0;
    goto LAB_00641d90;
  case 0xfe:
    goto switchD_00641dd0_caseD_fe;
  }
  iVar3 = FUN_00640ae0();
LAB_00641e14:
  if (iVar3 == 0) {
    return 0;
  }
  param_1[0x69] = 0;
  goto LAB_00641d90;
switchD_00641dd0_caseD_fe:
  iVar3 = (**(code **)(param_1[0x6f] + 0x1c))(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  param_1[0x69] = 0;
  goto LAB_00641d90;
}

