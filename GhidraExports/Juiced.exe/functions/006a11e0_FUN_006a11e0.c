// FUN_006a11e0 at 006a11e0

void FUN_006a11e0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  int iVar1;
  
  (**(code **)(*(int *)(param_1 + 0x1c8) + 0xc))(param_1,param_2,*param_3,param_5 + *param_6 * 4);
  iVar1 = *param_6;
  *param_3 = *param_3 + 1;
  *param_6 = iVar1 + 1;
  return;
}

