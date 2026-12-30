// FUN_00b899d0 at 00b899d0

bool __thiscall FUN_00b899d0(undefined4 param_1,void *param_2,void *param_3,void *param_4)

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
  iVar1 = FUN_00b8a8a0(FUN_00b89b50,param_1,local_28);
  if (iVar1 == 0) {
    _memcpy(param_2,local_20,8);
    _memcpy(param_3,local_18,0x10);
    _memcpy(param_4,local_8,4);
  }
  return iVar1 != 0;
}

