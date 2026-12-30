// FUN_00423a20 at 00423a20

void __thiscall FUN_00423a20(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2 != 0) {
    do {
      FUN_00423ce0(param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2));
  }
  return;
}

