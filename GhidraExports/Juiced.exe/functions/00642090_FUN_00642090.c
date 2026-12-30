// FUN_00642090 at 00642090

undefined4 FUN_00642090(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1[0x69] == 0) && (iVar2 = FUN_00641bd0(param_1), iVar2 == 0)) {
    return 0;
  }
  iVar2 = param_1[0x6f];
  iVar1 = *(int *)(iVar2 + 0x14);
  if (param_1[0x69] == iVar1 + 0xd0) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x62;
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
    (**(code **)(iVar1 + 4))(param_1,3);
    param_1[0x69] = 0;
  }
  else {
    iVar2 = (**(code **)(param_1[6] + 0x14))(param_1,iVar1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  *(uint *)(param_1[0x6f] + 0x14) = *(int *)(param_1[0x6f] + 0x14) + 1U & 7;
  return 1;
}

