// FUN_006a6030 at 006a6030

void FUN_006a6030(int *param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*param_3 & 7) == 0) {
    if ((param_1[0x31] == 5) || (param_1[0x31] == 6)) {
      FUN_006a59f0(param_3,param_4);
      return;
    }
  }
  else {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 2;
    (**(code **)(iVar1 + 4))(param_1,0xffffffff);
  }
  FUN_006a5960(param_4);
  return;
}

