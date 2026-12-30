// FUN_00b75820 at 00b75820

undefined1 __thiscall FUN_00b75820(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;
  undefined4 *_Memory;
  undefined4 uVar2;
  undefined1 local_9;
  
  local_9 = 0;
  sVar1 = _strlen(param_4);
  _Memory = operator_new(sVar1 + 0x14);
  if (_Memory != (undefined4 *)0x0) {
    if (param_2 == 0x30) {
      *_Memory = 0;
    }
    else {
      *_Memory = *(undefined4 *)(param_1 + 0x10010);
      *(int *)(param_1 + 0x10010) = *(int *)(param_1 + 0x10010) + 1;
    }
    uVar2 = (*DAT_0104d5c6)();
    _Memory[1] = uVar2;
    _Memory[3] = param_3;
    _Memory[2] = param_2;
    FUN_00c55fb0(_Memory + 4,param_4);
    local_9 = FUN_00c65fa0(_Memory,sVar1 + 0x14);
    _free(_Memory);
  }
  return local_9;
}

