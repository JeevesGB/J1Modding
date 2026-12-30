// FUN_00d9b790 at 00d9b790

undefined4 __thiscall FUN_00d9b790(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 8) = param_3;
    _memset((void *)(param_1 + 0x1c),0,0x20);
    *(undefined4 *)(param_1 + 0x1c) = 0x20;
    iVar1 = FUN_00c3aac0(param_2,0,param_1 + 0x1c);
    if (iVar1 != 0) {
      return 2;
    }
    uVar2 = FUN_00c3b600(*(undefined4 *)(param_1 + 0x28),
                         *(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    uVar2 = FUN_00c3b670(*(undefined4 *)(param_1 + 0x28),
                         *(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
    *(undefined4 *)(param_1 + 0x50) = uVar2;
    *(int *)(param_1 + 4) = param_2;
  }
  return 0;
}

