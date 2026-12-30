// FUN_0064438f at 0064438f

void FUN_0064438f(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_1 != (int *)0x0) {
    local_8 = *param_1;
  }
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
  }
  if (param_3 != (int *)0x0) {
    local_c = *param_3;
  }
  if (local_8 != 0) {
    FUN_00644278(local_8,iVar1,local_c);
  }
  if (iVar1 != 0) {
    FUN_00675cc1(iVar1);
    *param_2 = 0;
  }
  if (local_c != 0) {
    FUN_00675cc1(local_c);
    *param_3 = 0;
  }
  if (local_8 != 0) {
    FUN_00675cc1(local_8);
    *param_1 = 0;
  }
  return;
}

