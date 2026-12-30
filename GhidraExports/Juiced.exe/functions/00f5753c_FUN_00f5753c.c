// FUN_00f5753c at 00f5753c

bool __thiscall FUN_00f5753c(undefined4 param_1,void *param_2,void *param_3,void *param_4)

{
  int iVar1;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [16];
  undefined1 local_8 [4];
  
  _memset(local_28,0,0x24);
  _memset(param_2,0,9);
  _memset(param_3,0,0x11);
  _memset(param_4,0,5);
  iVar1 = FUN_00f5972c(0x40adc0,param_1,local_28);
  if (iVar1 == 0) {
    FUN_00f5e24c(param_2,local_20,8);
    FUN_00f5e24c(param_3,local_18,0x10);
    FUN_00f5e24c(param_4,local_8,4);
  }
  return iVar1 != 0;
}

