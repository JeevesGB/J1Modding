// FUN_00f7e8bc at 00f7e8bc

int __thiscall FUN_00f7e8bc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_c;
  int *local_8;
  
  local_c = 0;
  local_8 = *(int **)(param_1 + 0x2c);
  if (local_8 != (int *)0x0) {
    for (; *local_8 != 0; local_8 = local_8 + 9) {
      if ((param_3 == 0) || (iVar1 = _IsEqualGUID(param_3,*local_8), iVar1 != 0)) {
        uVar3 = 0;
        uVar2 = (*(code *)local_8[7])(0);
        local_c = FUN_00f7e31c(*local_8,uVar2,uVar3);
        if ((local_c < 0) || (local_c = (*(code *)local_8[1])(0), local_c < 0)) break;
      }
    }
  }
  if (-1 < local_c) {
    local_c = FUN_00f7f26c(param_2,param_3);
  }
  return local_c;
}

