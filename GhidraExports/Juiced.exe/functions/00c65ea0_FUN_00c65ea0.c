// FUN_00c65ea0 at 00c65ea0

undefined4 __thiscall FUN_00c65ea0(int param_1,int param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0x1c) < param_2 + param_4) {
    uVar1 = 0;
  }
  else {
    _memcpy((void *)(*(int *)(param_1 + 0x18) + param_2),param_3,param_4);
    uVar1 = 1;
  }
  return uVar1;
}

