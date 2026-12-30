// FUN_00f5d55c at 00f5d55c

int __thiscall FUN_00f5d55c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00f5d53c();
  if (param_2 < iVar1) {
    iVar1 = FUN_00f5dafc(param_2);
    param_1 = *(int *)(iVar1 + 4);
  }
  else {
    param_1 = param_1 + 0x208;
  }
  return param_1;
}

