// FUN_00f581bc at 00f581bc

undefined4 __thiscall FUN_00f581bc(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char local_11;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 1;
  local_10 = (**(code **)(*param_1 + 0x10))();
  (**(code **)(*param_1 + 0x14))(param_3);
  local_c = (**(code **)(*param_1 + 4))();
  do {
    if (local_c == -1) {
LAB_00f5825c:
      (**(code **)(*param_1 + 0x14))(local_10);
      return local_8;
    }
    iVar1 = (**(code **)(*param_1 + 0x4c))(local_c,&local_11);
    if (iVar1 == 0) {
      iVar1 = _tolower((int)local_11);
      iVar2 = _tolower((int)param_2);
      if (iVar1 == iVar2) {
        if (param_3 != (int *)0x0) {
          local_8 = 0;
          *param_3 = local_c;
        }
        goto LAB_00f5825c;
      }
    }
    local_c = (**(code **)(*param_1 + 8))();
  } while( true );
}

