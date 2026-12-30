// FUN_00b8bd70 at 00b8bd70

int __thiscall FUN_00b8bd70(int *param_1,int *param_2)

{
  int *local_330;
  undefined1 local_32c [800];
  int local_c;
  int local_8;
  
  if (param_2 == (int *)0x0) {
    local_8 = 5;
  }
  else {
    local_c = 100;
    local_330 = param_1;
    local_8 = (**(code **)(*param_1 + 0x3c))(local_32c,&local_c);
    if (local_8 == 0) {
      *param_2 = *(int *)(local_32c + local_c * 8 + -4) + -1;
    }
  }
  return local_8;
}

