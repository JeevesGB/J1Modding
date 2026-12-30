// FUN_00b896c0 at 00b896c0

int __thiscall FUN_00b896c0(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_324 [10];
  char local_31a;
  int local_318;
  int local_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = 5;
  }
  else {
    local_8 = 99;
    iVar1 = (**(code **)(*param_1 + 0x3c))(local_324,&local_8);
    if (iVar1 == 0) {
      if (local_8 < 2) {
        iVar1 = 1;
      }
      else {
        if (local_31a == -0x56) {
          *param_2 = local_318;
        }
        else {
          *param_2 = local_318 + -0x96;
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

