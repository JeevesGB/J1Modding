// FUN_00c324d0 at 00c324d0

int __thiscall FUN_00c324d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00c324b0();
  if (param_2 < iVar1) {
    iVar1 = FUN_00c32ad0(param_2);
    param_1 = *(int *)(iVar1 + 4);
  }
  else {
    param_1 = param_1 + 0x208;
  }
  return param_1;
}

